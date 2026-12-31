#!/usr/bin/env bash
set -euo pipefail

REPO_ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
HOME_DIR="${HOME:-/home/antigravity}"
BIN_DIR="$HOME_DIR/.local/bin"
STUDIO_DIR="$HOME_DIR/ai-video-studio"
REMOTION_DIR="$STUDIO_DIR/remotion"
BASHRC="$HOME_DIR/.bashrc"
REMOTION_VERSION="4.0.553"

# 1. Ensure system dependencies are installed (idempotent)
MISSING_PKGS=()
command -v g++ >/dev/null 2>&1 || MISSING_PKGS+=(g++)
command -v ffmpeg >/dev/null 2>&1 || MISSING_PKGS+=(ffmpeg)
command -v git >/dev/null 2>&1 || MISSING_PKGS+=(git)
command -v curl >/dev/null 2>&1 || MISSING_PKGS+=(curl)

if [ "${#MISSING_PKGS[@]}" -gt 0 ]; then
  sudo apt-get update -qq
  sudo DEBIAN_FRONTEND=noninteractive apt-get install -y -qq "${MISSING_PKGS[@]}"
fi

# 2. Ensure non-interactive bashrc persists ~/.local/bin on PATH
mkdir -p "$BIN_DIR"
if [ -f "$BASHRC" ]; then
  sed -i '/case \$- in/,/esac/d' "$BASHRC" 2>/dev/null || true
else
  touch "$BASHRC"
fi
PATH_EXPORT='export PATH="$HOME/.local/bin:$PATH"'
grep -qxF "$PATH_EXPORT" "$BASHRC" || echo "$PATH_EXPORT" >> "$BASHRC"
export PATH="$BIN_DIR:$PATH"

# 3. Install Python video/transcription tools if missing (yt-dlp, CPU torch, openai-whisper)
if ! command -v yt-dlp >/dev/null 2>&1; then
  python3 -m pip install -U --no-input "yt-dlp[default]"
fi

mkdir -p "$HOME_DIR/.config/yt-dlp"
YTDLP_CFG="$HOME_DIR/.config/yt-dlp/config"
if [ ! -f "$YTDLP_CFG" ] || ! grep -qxF -- '--js-runtimes node' "$YTDLP_CFG"; then
  echo '--js-runtimes node' >> "$YTDLP_CFG"
fi

if ! command -v whisper >/dev/null 2>&1; then
  python3 -m pip install --no-input torch torchaudio --index-url https://download.pytorch.org/whl/cpu
  python3 -m pip install -U --no-input openai-whisper
fi

# 4. Install HyperFrames CLI globally if missing
if ! command -v hyperframes >/dev/null 2>&1; then
  npm install -g --no-audit --no-fund hyperframes
fi

# 5. Install Remotion in ~/ai-video-studio/remotion (keeps this repo clean of node_modules)
mkdir -p "$REMOTION_DIR" "$STUDIO_DIR/sfx"
if [ ! -f "$REMOTION_DIR/package.json" ]; then
  (cd "$REMOTION_DIR" && npm init -y >/dev/null)
fi
if [ ! -x "$REMOTION_DIR/node_modules/.bin/remotion" ]; then
  (cd "$REMOTION_DIR" && npm i --no-audit --no-fund --save-exact \
    "remotion@${REMOTION_VERSION}" \
    "@remotion/cli@${REMOTION_VERSION}" \
    "@remotion/captions@${REMOTION_VERSION}" \
    "@remotion/media-utils@${REMOTION_VERSION}" \
    react react-dom)
fi

# 6. Install unified Openverse + Mixkit + Internet Archive SFX CLI on PATH
chmod +x "$REPO_ROOT/.agents/scripts/sfx-search"
ln -sfn "$REPO_ROOT/.agents/scripts/sfx-search" "$BIN_DIR/sfx-search"

# 7. Verify toolchain
echo "=== AI Video Editing Environment Check ==="
ffmpeg -version | head -n 1
ffprobe -version | head -n 1
echo "yt-dlp: $(yt-dlp --version)"
echo "whisper: $(command -v whisper)"
echo "hyperframes: $(hyperframes --version)"
echo "remotion: $(cd "$REMOTION_DIR" && npx remotion versions | awk '/On version:/{print $3; exit}')"
echo "sfx-search: $(command -v sfx-search)"
