// ep40-fake-sbi-branch-hi/som.hpp
#pragma once
#include <som.hpp>
namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{78, 4, .35}, {379, 4, .35}, {679, 5, .45}};
  M.cam = -11;
  auto& X = M.X;
  X.amb(gente_(4.0, 18, 1), 0, 757, -30);
  X(pop(480, 1250), 78, -13);
  X(estalo(400, 1200), 379, -12);
  for (int i = 0; i < 5; i++) X(tinido(2100 + i * 100, .2, i), 227 + i * 5, -16, .2);
  X(baque(.5, 56, 2), 679, -10);

  auto& m = M.musica(15, 3);
  const char* baixos[] = {"F2", "Bb2", "C3", "F2"};
  const char* acordes[] = {"A3 C4 F4", "Bb3 D4 F4", "G3 C4 E4", "A3 C4 F4"};
  for (int i = 0; i < 51; i++) {
    int c = (i / 4) % 4;
    m.toca("baixo", baixo, i, baixos[c], .55, .85, -13);
    m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, -16, .15));
    m.toca("perc", bumbo, i, {}, 0, i % 2 ? .45 : .78, -16);
  }
  m.ac("sopro", metal_, m.b(679), "F2 C3 F3 A3 C4", 1.2, como(1.0, -12));
}
}  // namespace audio
