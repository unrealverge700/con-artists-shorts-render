// ep35-fake-toll-plaza-hi/som.hpp
#pragma once
#include <som.hpp>
namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{75, 4, .35}, {364, 4, .35}, {652, 5, .45}};
  M.cam = -11;
  auto& X = M.X;
  X.amb(gente_(4.0, 18, 1), 0, 727, -30);
  X(pop(480, 1250), 75, -13);
  X(estalo(400, 1200), 364, -12);
  for (int i = 0; i < 5; i++) X(tinido(2100 + i * 100, .2, i), 218 + i * 5, -16, .2);
  X(baque(.5, 56, 2), 652, -10);

  auto& m = M.musica(14, 3);
  const char* baixos[] = {"A2", "E2", "F2", "G2"};
  const char* acordes[] = {"C4 E4 A4", "B3 E4 G#4", "C4 F4 A4", "B3 D4 G4"};
  for (int i = 0; i < 53; i++) {
    int c = (i / 4) % 4;
    m.toca("baixo", baixo, i, baixos[c], .55, .85, -13);
    m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, -16, .15));
    m.toca("perc", bumbo, i, {}, 0, i % 2 ? .45 : .78, -16);
  }
  m.ac("sopro", metal_, m.b(652), "A2 E3 A3 C#4 E4", 1.2, como(1.0, -12));
}
}  // namespace audio
