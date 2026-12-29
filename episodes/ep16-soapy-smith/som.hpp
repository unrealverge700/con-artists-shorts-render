// ep16-soapy-smith/som.hpp
#pragma once
#include <som.hpp>
namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{93, 4, .35}, {453, 4, .35}, {812, 5, .45}};
  M.cam = -11;
  auto& X = M.X;
  X.amb(gente_(4.0, 18, 1), 0, 905, -30);
  X(pop(480, 1250), 93, -13);
  X(estalo(400, 1200), 453, -12);
  for (int i = 0; i < 5; i++) X(tinido(2100 + i * 100, .2, i), 271 + i * 5, -16, .2);
  X(baque(.5, 56, 2), 812, -10);

  auto& m = M.musica(14, 3);
  const char* baixos[] = {"F2", "C3", "D3", "Bb2"};
  const char* acordes[] = {"A3 C4 F4", "G3 C4 E4", "A3 D4 F4", "Bb3 D4 F4"};
  for (int i = 0; i < 65; i++) {
    int c = (i / 4) % 4;
    m.toca("baixo", baixo, i, baixos[c], .55, .85, -13);
    m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, -16, .15));
    m.toca("perc", bumbo, i, {}, 0, i % 2 ? .45 : .78, -16);
  }
  m.ac("sopro", metal_, m.b(812), "F2 C3 F3 A3 C4", 1.2, como(1.0, -12));
}
}  // namespace audio
