// ep33-harshad-mehta-hi/plano.hpp : 695 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 695;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 144,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {72, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {144, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{72, .015, 4}}, .fo = {{0, 3.1}, {72, 3.0}, {144, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 134, .q1 = 283,
       .cam = {{134, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {208, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {283, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{208, .015, 4}}, .fo = {{134, 3.1}, {208, 3.0}, {283, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 273, .q1 = 422,
       .cam = {{273, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {347, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {422, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{347, .015, 4}}, .fo = {{273, 3.1}, {347, 3.0}, {422, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 412, .q1 = 561,
       .cam = {{412, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {486, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {561, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{486, .015, 4}}, .fo = {{412, 3.1}, {486, 3.0}, {561, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 551, .q1 = 694,
       .cam = {{551, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {622, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {694, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{622, .015, 4}}, .fo = {{551, 3.1}, {622, 3.0}, {694, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 139, 1, 0, "coluna"},
      {"B", "C", 278, -1, 0, "cortina"},
      {"C", "D", 417, 1, 0, "coluna"},
      {"D", "E", 556, -1, 0, "poste"},
  };
}
