// ep39-stolen-mobile-tower-hi/som.hpp
#pragma once
#include <som.hpp>
namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{71, 4, .35}, {343, 4, .35}, {615, 5, .45}};
  M.cam = -11;
  auto& X = M.X;
  X.amb(gente_(4.0, 18, 1), 0, 686, -30);
  X(pop(480, 1250), 71, -13);
  X(estalo(400, 1200), 343, -12);
  for (int i = 0; i < 5; i++) X(tinido(2100 + i * 100, .2, i), 206 + i * 5, -16, .2);
  X(baque(.5, 56, 2), 615, -10);

  auto& m = M.musica(15, 3);
  const char* baixos[] = {"D3", "G2", "A2", "D3"};
  const char* acordes[] = {"F#4 A4 D5", "D4 G4 B4", "E4 A4 C#5", "F#4 A4 D5"};
  for (int i = 0; i < 46; i++) {
    int c = (i / 4) % 4;
    m.toca("baixo", baixo, i, baixos[c], .55, .85, -13);
    m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, -16, .15));
    m.toca("perc", bumbo, i, {}, 0, i % 2 ? .45 : .78, -16);
  }
  m.ac("sopro", metal_, m.b(615), "D3 A3 D4 F#4 A4", 1.2, como(1.0, -12));
}
}  // namespace audio
