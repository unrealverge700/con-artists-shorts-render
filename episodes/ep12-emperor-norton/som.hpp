// ep12-emperor-norton/som.hpp : Regal march turned whimsical waltz + timed SFX.
#pragma once
#include <som.hpp>
namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{97, 4, .35}, {455, 4, .35}, {662, 4, .35}, {1062, 5, .45}};
  M.cam = -11;
  auto& X = M.X;
  X.amb(gente_(4.0, 18, 1), 0, 255, -30);
  X.amb(gente_(4.4, 24, 2), 246, 542, -29);
  X.amb(gente_(4.0, 18, 3), 533, 704, -30);
  X.amb(gente_(4.4, 24, 4), 695, 1231, -29);
  X(baque(.5, 60, 1), 97, -10);
  X(pop(500, 1300), 107, -13);
  X(viva(1.4, 2), 455, -18);
  X(madeira(400, .35, 2), 662, -9);
  for (int i = 0; i < 6; i++) X(tinido(2100 + i * 100, .2, i), 794 + i * 5, -15, .1);
  X(aplauso(1.6, 5, 70), 1080, -18);

  auto& m = M.musica(16, 4);
  const char* baixos[] = {"F2", "C3", "D3", "Bb2"};
  const char* acordes[] = {"A3 C4 F4", "G3 C4 E4", "A3 D4 F4", "Bb3 D4 F4"};
  for (int i = 0; i < 76; i++) {
    int c = (i / 4) % 4;
    m.toca("baixo", baixo, i, baixos[c], .55, .85, -13);
    m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, -16, .15));
    m.toca("perc", bumbo, i, {}, 0, i % 2 ? .45 : .78, -16);
  }
  m.mel("sopro", metal_, 0, "F4:.5 A4:.5 C5:1 Bb4:.5 A4:.5 G4:1 F4:.5 A4:.5 C5:.5 F5:1", como(1, -20, .1, -10), 1);
  m.ac("sopro", metal_, m.b(1062), "F2 C3 F3 A3 C4", 1.5, como(1.0, -12));
}
}  // namespace audio
