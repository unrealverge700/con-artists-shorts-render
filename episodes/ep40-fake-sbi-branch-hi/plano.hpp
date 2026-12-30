// ep40-fake-sbi-branch-hi/plano.hpp : 758 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 758;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 157,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {78, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {157, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{78, .015, 4}}, .fo = {{0, 3.1}, {78, 3.0}, {157, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 147, .q1 = 308,
       .cam = {{147, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {227, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {308, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{227, .015, 4}}, .fo = {{147, 3.1}, {227, 3.0}, {308, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 298, .q1 = 460,
       .cam = {{298, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {379, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {460, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{379, .015, 4}}, .fo = {{298, 3.1}, {379, 3.0}, {460, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 450, .q1 = 611,
       .cam = {{450, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {530, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {611, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{530, .015, 4}}, .fo = {{450, 3.1}, {530, 3.0}, {611, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 601, .q1 = 757,
       .cam = {{601, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {679, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {757, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{679, .015, 4}}, .fo = {{601, 3.1}, {679, 3.0}, {757, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 152, 1, 0, "coluna"},
      {"B", "C", 303, -1, 0, "cortina"},
      {"C", "D", 455, 1, 0, "coluna"},
      {"D", "E", 606, -1, 0, "barris"},
  };
}
