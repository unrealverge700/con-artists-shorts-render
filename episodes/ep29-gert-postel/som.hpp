// ep29-gert-postel/som.hpp
#pragma once
#include <som.hpp>
namespace audio {
inline void som(Mesa& M) {
  M.pancadas = {{101, 4, .35}, {492, 4, .35}, {882, 5, .45}};
  M.cam = -11;
  auto& X = M.X;
  X.amb(gente_(4.0, 18, 1), 0, 983, -30);
  X(pop(480, 1250), 101, -13);
  X(estalo(400, 1200), 492, -12);
  for (int i = 0; i < 5; i++) X(tinido(2100 + i * 100, .2, i), 295 + i * 5, -16, .2);
  X(baque(.5, 56, 2), 882, -10);

  auto& m = M.musica(15, 3);
  const char* baixos[] = {"D3", "A2", "G2", "D3"};
  const char* acordes[] = {"F#4 A4 D5", "E4 A4 C#5", "D4 G4 B4", "F#4 A4 D5"};
  for (int i = 0; i < 66; i++) {
    int c = (i / 4) % 4;
    m.toca("baixo", baixo, i, baixos[c], .55, .85, -13);
    m.ac("dedo", pizz, i + .5, acordes[c], .28, como(.75, -16, .15));
    m.toca("perc", bumbo, i, {}, 0, i % 2 ? .45 : .78, -16);
  }
  m.ac("sopro", metal_, m.b(882), "D3 A3 D4 F#4 A4", 1.2, como(1.0, -12));
}
}  // namespace audio
