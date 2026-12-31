---
name: ai-video-editing
description: Toolchain, SFX search CLI, ElevenLabs voice configuration, OpenChatCut MCP endpoint notes, and workflow for AI video editing in this repo (FFmpeg, yt-dlp, Whisper, Remotion, HyperFrames, Openverse/Mixkit/Archive SFX).
---

# AI Video Editing Toolchain

## Installed & Verified Tools
- **FFmpeg / FFprobe** (`ffmpeg`, `ffprobe`) — includes `libx264`, `libwebp`, `aac`, `libmp3lame`.
- **yt-dlp** (`yt-dlp`, configured with `--js-runtimes node` in `~/.config/yt-dlp/config`).
- **OpenAI Whisper** (`whisper`, CPU PyTorch + `openai-whisper`) — generates word/segment transcripts and `.srt`/`.vtt`/`.json`/`.tsv` captions (`--fp16 False` on CPU).
- **HyperFrames CLI** (`hyperframes`, global npm) — HTML-to-MP4 video compositions (`hyperframes doctor`, `init`, `preview`, `render`).
- **Remotion** (`~/ai-video-studio/remotion`, pinned `4.0.553`: `remotion`, `@remotion/cli`, `@remotion/captions`, `@remotion/media-utils`) — kept outside this repo to avoid committing `node_modules`.
- **SFX & Music Search** (`sfx-search`, symlinked from `.agents/scripts/sfx-search`) — unified CLI that searches **Openverse API** first (optional `OPENVERSE_CLIENT_ID` / `OPENVERSE_CLIENT_SECRET` env vars bypass anonymous rate limits), then **Mixkit Free SFX** (no key required), then **Internet Archive Audio** (no key required), saving attribution metadata to `ATTRIBUTION.json`.

## Common Commands
```bash
# Transcribe audio to SRT on CPU
whisper voice.mp3 --model small.en --fp16 False --output_format srt --output_dir ./captions

# Search / download free SFX (writes ATTRIBUTION.json automatically)
sfx-search search "whoosh" --limit 5
sfx-search get "impact hit" --out-dir ~/ai-video-studio/sfx --limit 1
sfx-search search "riser" --source archive --limit 5

# HyperFrames
hyperframes doctor
hyperframes init my-video --resolution portrait --non-interactive

# Remotion (from ~/ai-video-studio/remotion)
cd ~/ai-video-studio/remotion && npx remotion versions
```

## ElevenLabs Voice Configuration
- **Preferred voice ID:** `7qBNUtXRGP0jPi0H4r8k`
- **Model:** `eleven_v3` (supports audio tags like `[excited]`, `[whispers]`, `[deadpan]`, `[mischievous]`, `[sigh]`, `[chuckle]` in `roteiro_elevenlabs.txt`; keep untagged text in `roteiro.tsv` for caption alignment).
- **Secret env var:** `$ELEVENLABS_KEY` (passed as `xi-api-key` header; never hardcode or print the key). Note: scoped keys may allow `POST /v1/text-to-speech/{voice_id}` while returning `401` on `GET /v1/voices/{voice_id}`.

## OpenChatCut (Local Desktop MCP)
- OpenChatCut is a local-first desktop app (`https://github.com/0xsline/OpenChatCut`), **not** hosted inside remote Linux devboxes.
- When running OpenChatCut locally, its open-source Streamable HTTP MCP endpoint defaults to:
  `http://localhost:5199/api/external-mcp/mcp`
- Running OpenChatCut from source requires Node.js 24.x (or Docker Compose v2.24+).
