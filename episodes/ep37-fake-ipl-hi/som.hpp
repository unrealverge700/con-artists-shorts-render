// ep37-fake-ipl-hi/som.hpp
#pragma once
#include <som.hpp>
namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{78, 4, .35}, {377, 4, .35}, {675, 5, .45}};
  M.cam = -11;
  auto& X = M.X;
  X.amb(gente_(4.0, 18, 1), 0, 753, -30);
  X(pop(480, 1250), 78, -13);
  X(estalo(400, 1200), 377, -12);
  for (int i = 0; i < 5; i++) X(tinido(2100 + i * 100, .2, i), 226 + i * 5, -16, .2);
  X(baque(.5, 56, 2), 675, -10);

  auto& m = M.musica(13, 3);
  const char* baixos[] = {"C3", "F2", "G2", "C3"};
  const char* acordes[] = {"E4 G4 C5", "F4 A4 C5", "F4 G4 B4", "E4 G4 C5"};
  for (int i = 0; i < 59; i++) {
    int c = (i / 4) % 4;
    m.toca("baixo", baixo, i, baixos[c], .55, .85, -13);
    m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, -16, .15));
    m.toca("perc", bumbo, i, {}, 0, i % 2 ? .45 : .78, -16);
  }
  m.ac("sopro", metal_, m.b(675), "C3 G3 C4 E4 G4", 1.2, como(1.0, -12));
}
}  // namespace audio
