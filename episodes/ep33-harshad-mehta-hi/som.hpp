// ep33-harshad-mehta-hi/som.hpp
#pragma once
#include <som.hpp>
namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{72, 4, .35}, {347, 4, .35}, {622, 5, .45}};
  M.cam = -11;
  auto& X = M.X;
  X.amb(gente_(4.0, 18, 1), 0, 694, -30);
  X(pop(480, 1250), 72, -13);
  X(estalo(400, 1200), 347, -12);
  for (int i = 0; i < 5; i++) X(tinido(2100 + i * 100, .2, i), 208 + i * 5, -16, .2);
  X(baque(.5, 56, 2), 622, -10);

  auto& m = M.musica(14, 3);
  const char* baixos[] = {"G2", "D3", "E2", "C3"};
  const char* acordes[] = {"B3 D4 G4", "A3 D4 F#4", "B3 E4 G4", "C4 E4 G4"};
  for (int i = 0; i < 50; i++) {
    int c = (i / 4) % 4;
    m.toca("baixo", baixo, i, baixos[c], .55, .85, -13);
    m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, -16, .15));
    m.toca("perc", bumbo, i, {}, 0, i % 2 ? .45 : .78, -16);
  }
  m.ac("sopro", metal_, m.b(622), "G2 D3 G3 B3 D4", 1.2, como(1.0, -12));
}
}  // namespace audio
