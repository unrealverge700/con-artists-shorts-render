// ep20-therese-humbert/plano.hpp : 860 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 860;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 177,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {88, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {177, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{88, .015, 4}}, .fo = {{0, 3.1}, {88, 3.0}, {177, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 167, .q1 = 349,
       .cam = {{167, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {258, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {349, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{258, .015, 4}}, .fo = {{167, 3.1}, {258, 3.0}, {349, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 339, .q1 = 521,
       .cam = {{339, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {430, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {521, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{430, .015, 4}}, .fo = {{339, 3.1}, {430, 3.0}, {521, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 511, .q1 = 693,
       .cam = {{511, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {602, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {693, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{602, .015, 4}}, .fo = {{511, 3.1}, {602, 3.0}, {693, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 683, .q1 = 859,
       .cam = {{683, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {771, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {859, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{771, .015, 4}}, .fo = {{683, 3.1}, {771, 3.0}, {859, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 172, 1, 0, "coluna"},
      {"B", "C", 344, -1, 0, "cortina"},
      {"C", "D", 516, 1, 0, "coluna"},
      {"D", "E", 688, -1, 0, "barris"},
  };
}
