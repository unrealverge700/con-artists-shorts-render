// ep22-arthur-ferguson/plano.hpp : 1010 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 1010;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 207,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {103, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {207, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{103, .015, 4}}, .fo = {{0, 3.1}, {103, 3.0}, {207, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 197, .q1 = 409,
       .cam = {{197, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {303, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {409, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{303, .015, 4}}, .fo = {{197, 3.1}, {303, 3.0}, {409, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 399, .q1 = 611,
       .cam = {{399, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {505, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {611, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{505, .015, 4}}, .fo = {{399, 3.1}, {505, 3.0}, {611, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 601, .q1 = 813,
       .cam = {{601, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {707, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {813, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{707, .015, 4}}, .fo = {{601, 3.1}, {707, 3.0}, {813, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 803, .q1 = 1009,
       .cam = {{803, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {906, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {1009, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = night, .treme = {{906, .015, 4}}, .fo = {{803, 3.1}, {906, 3.0}, {1009, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 202, 1, 0, "poste"},
      {"B", "C", 404, -1, 0, "coluna"},
      {"C", "D", 606, 1, 0, "barris"},
      {"D", "E", 808, -1, 0, "cortina"},
  };
}
