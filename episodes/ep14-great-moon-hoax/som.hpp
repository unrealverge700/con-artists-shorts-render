// ep14-great-moon-hoax/som.hpp
#pragma once
#include <som.hpp>
namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{102, 4, .35}, {499, 4, .35}, {895, 5, .45}};
  M.cam = -11;
  auto& X = M.X;
  X.amb(gente_(4.0, 18, 1), 0, 997, -30);
  X(pop(480, 1250), 102, -13);
  X(estalo(400, 1200), 499, -12);
  for (int i = 0; i < 5; i++) X(tinido(2100 + i * 100, .2, i), 299 + i * 5, -16, .2);
  X(baque(.5, 56, 2), 895, -10);

  auto& m = M.musica(16, 3);
  const char* baixos[] = {"G2", "D3", "E2", "C3"};
  const char* acordes[] = {"B3 D4 G4", "A3 D4 F#4", "B3 E4 G4", "C4 E4 G4"};
  for (int i = 0; i < 63; i++) {
    int c = (i / 4) % 4;
    m.toca("baixo", baixo, i, baixos[c], .55, .85, -13);
    m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, -16, .15));
    m.toca("perc", bumbo, i, {}, 0, i % 2 ? .45 : .78, -16);
  }
  m.ac("sopro", metal_, m.b(895), "G2 D3 G3 B3 D4", 1.2, como(1.0, -12));
}
}  // namespace audio
