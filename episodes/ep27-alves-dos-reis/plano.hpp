// ep27-alves-dos-reis/plano.hpp : 967 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 967;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 198,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {99, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {198, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{99, .015, 4}}, .fo = {{0, 3.1}, {99, 3.0}, {198, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 188, .q1 = 392,
       .cam = {{188, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {290, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {392, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{290, .015, 4}}, .fo = {{188, 3.1}, {290, 3.0}, {392, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 382, .q1 = 585,
       .cam = {{382, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {483, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {585, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{483, .015, 4}}, .fo = {{382, 3.1}, {483, 3.0}, {585, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 575, .q1 = 779,
       .cam = {{575, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {677, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {779, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{677, .015, 4}}, .fo = {{575, 3.1}, {677, 3.0}, {779, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 769, .q1 = 966,
       .cam = {{769, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {867, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {966, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{867, .015, 4}}, .fo = {{769, 3.1}, {867, 3.0}, {966, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 193, 1, 0, "coluna"},
      {"B", "C", 387, -1, 0, "cortina"},
      {"C", "D", 580, 1, 0, "barris"},
      {"D", "E", 774, -1, 0, "poste"},
  };
}
