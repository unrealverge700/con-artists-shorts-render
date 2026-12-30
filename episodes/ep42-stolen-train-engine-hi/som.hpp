// ep42-stolen-train-engine-hi/som.hpp
#pragma once
#include <som.hpp>
namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{74, 4, .35}, {359, 4, .35}, {643, 5, .45}};
  M.cam = -11;
  auto& X = M.X;
  X.amb(gente_(4.0, 18, 1), 0, 717, -30);
  X(pop(480, 1250), 74, -13);
  X(estalo(400, 1200), 359, -12);
  for (int i = 0; i < 5; i++) X(tinido(2100 + i * 100, .2, i), 215 + i * 5, -16, .2);
  X(baque(.5, 56, 2), 643, -10);

  auto& m = M.musica(15, 3);
  const char* baixos[] = {"E2", "A2", "B2", "E2"};
  const char* acordes[] = {"G#3 B3 E4", "A3 C#4 E4", "F#3 B3 D#4", "G#3 B3 E4"};
  for (int i = 0; i < 48; i++) {
    int c = (i / 4) % 4;
    m.toca("baixo", baixo, i, baixos[c], .55, .85, -13);
    m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, -16, .15));
    m.toca("perc", bumbo, i, {}, 0, i % 2 ? .45 : .78, -16);
  }
  m.ac("sopro", metal_, m.b(643), "E2 B2 E3 G#3 B3", 1.2, como(1.0, -12));
}
}  // namespace audio
