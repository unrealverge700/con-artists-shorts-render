// ep24-william-thompson/plano.hpp : 927 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 927;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 190,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {95, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {190, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{95, .015, 4}}, .fo = {{0, 3.1}, {95, 3.0}, {190, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 180, .q1 = 376,
       .cam = {{180, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {278, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {376, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{278, .015, 4}}, .fo = {{180, 3.1}, {278, 3.0}, {376, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 366, .q1 = 561,
       .cam = {{366, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {463, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {561, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{463, .015, 4}}, .fo = {{366, 3.1}, {463, 3.0}, {561, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 551, .q1 = 747,
       .cam = {{551, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {649, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {747, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{649, .015, 4}}, .fo = {{551, 3.1}, {649, 3.0}, {747, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 737, .q1 = 926,
       .cam = {{737, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {831, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {926, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{831, .015, 4}}, .fo = {{737, 3.1}, {831, 3.0}, {926, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 185, 1, 0, "poste"},
      {"B", "C", 371, -1, 0, "barris"},
      {"C", "D", 556, 1, 0, "poste"},
      {"D", "E", 742, -1, 0, "coluna"},
  };
}
