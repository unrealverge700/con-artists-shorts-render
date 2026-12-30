// ep38-stolen-bridge-hi/plano.hpp : 691 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 691;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 143,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {71, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {143, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{71, .015, 4}}, .fo = {{0, 3.1}, {71, 3.0}, {143, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 133, .q1 = 281,
       .cam = {{133, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {207, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {281, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{207, .015, 4}}, .fo = {{133, 3.1}, {207, 3.0}, {281, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 271, .q1 = 420,
       .cam = {{271, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {345, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {420, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{345, .015, 4}}, .fo = {{271, 3.1}, {345, 3.0}, {420, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 410, .q1 = 558,
       .cam = {{410, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {484, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {558, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{484, .015, 4}}, .fo = {{410, 3.1}, {484, 3.0}, {558, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 548, .q1 = 690,
       .cam = {{548, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {619, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {690, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{619, .015, 4}}, .fo = {{548, 3.1}, {619, 3.0}, {690, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 138, 1, 0, "caixotes"},
      {"B", "C", 276, -1, 0, "tronco"},
      {"C", "D", 415, 1, 0, "barris"},
      {"D", "E", 553, -1, 0, "poste"},
  };
}
