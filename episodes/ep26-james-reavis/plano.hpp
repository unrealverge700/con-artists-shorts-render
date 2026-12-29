// ep26-james-reavis/plano.hpp : 961 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 961;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 197,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {98, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {197, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{98, .015, 4}}, .fo = {{0, 3.1}, {98, 3.0}, {197, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 187, .q1 = 389,
       .cam = {{187, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {288, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {389, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{288, .015, 4}}, .fo = {{187, 3.1}, {288, 3.0}, {389, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 379, .q1 = 582,
       .cam = {{379, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {480, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {582, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{480, .015, 4}}, .fo = {{379, 3.1}, {480, 3.0}, {582, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 572, .q1 = 774,
       .cam = {{572, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {673, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {774, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{673, .015, 4}}, .fo = {{572, 3.1}, {673, 3.0}, {774, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 764, .q1 = 960,
       .cam = {{764, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {862, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {960, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{862, .015, 4}}, .fo = {{764, 3.1}, {862, 3.0}, {960, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 192, 1, 0, "tronco"},
      {"B", "C", 384, -1, 0, "cortina"},
      {"C", "D", 577, 1, 0, "caixotes"},
      {"D", "E", 769, -1, 0, "coluna"},
  };
}
