// ep42-stolen-train-engine-hi/plano.hpp : 718 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 718;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 149,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {74, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {149, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = night, .treme = {{74, .015, 4}}, .fo = {{0, 3.1}, {74, 3.0}, {149, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 139, .q1 = 292,
       .cam = {{139, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {215, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {292, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{215, .015, 4}}, .fo = {{139, 3.1}, {215, 3.0}, {292, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 282, .q1 = 436,
       .cam = {{282, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {359, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {436, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = night, .treme = {{359, .015, 4}}, .fo = {{282, 3.1}, {359, 3.0}, {436, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 426, .q1 = 579,
       .cam = {{426, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {502, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {579, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{502, .015, 4}}, .fo = {{426, 3.1}, {502, 3.0}, {579, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 569, .q1 = 717,
       .cam = {{569, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {643, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {717, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{643, .015, 4}}, .fo = {{569, 3.1}, {643, 3.0}, {717, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 144, 1, 0, "caixotes"},
      {"B", "C", 287, -1, 0, "tronco"},
      {"C", "D", 431, 1, 0, "barris"},
      {"D", "E", 574, -1, 0, "coluna"},
  };
}
