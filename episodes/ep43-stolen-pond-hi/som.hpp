// ep43-stolen-pond-hi/som.hpp
#pragma once
#include <som.hpp>
namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{74, 4, .35}, {357, 4, .35}, {640, 5, .45}};
  M.cam = -11;
  auto& X = M.X;
  X.amb(gente_(4.0, 18, 1), 0, 714, -30);
  X(pop(480, 1250), 74, -13);
  X(estalo(400, 1200), 357, -12);
  for (int i = 0; i < 5; i++) X(tinido(2100 + i * 100, .2, i), 214 + i * 5, -16, .2);
  X(baque(.5, 56, 2), 640, -10);

  auto& m = M.musica(15, 3);
  const char* baixos[] = {"C3", "G2", "F2", "G2"};
  const char* acordes[] = {"E4 G4 C5", "D4 G4 B4", "F4 A4 C5", "D4 G4 B4"};
  for (int i = 0; i < 48; i++) {
    int c = (i / 4) % 4;
    m.toca("baixo", baixo, i, baixos[c], .55, .85, -13);
    m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, -16, .15));
    m.toca("perc", bumbo, i, {}, 0, i % 2 ? .45 : .78, -16);
  }
  m.ac("sopro", metal_, m.b(640), "C3 G3 C4 E4 G4", 1.2, como(1.0, -12));
}
}  // namespace audio
