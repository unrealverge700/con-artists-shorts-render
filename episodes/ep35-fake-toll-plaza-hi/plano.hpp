// ep35-fake-toll-plaza-hi/plano.hpp : 728 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 728;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 151,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {75, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {151, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{75, .015, 4}}, .fo = {{0, 3.1}, {75, 3.0}, {151, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 141, .q1 = 296,
       .cam = {{141, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {218, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {296, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{218, .015, 4}}, .fo = {{141, 3.1}, {218, 3.0}, {296, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 286, .q1 = 442,
       .cam = {{286, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {364, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {442, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{364, .015, 4}}, .fo = {{286, 3.1}, {364, 3.0}, {442, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 432, .q1 = 587,
       .cam = {{432, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {509, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {587, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{509, .015, 4}}, .fo = {{432, 3.1}, {509, 3.0}, {587, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 577, .q1 = 727,
       .cam = {{577, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {652, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {727, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{652, .015, 4}}, .fo = {{577, 3.1}, {652, 3.0}, {727, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 146, 1, 0, "caixotes"},
      {"B", "C", 291, -1, 0, "tronco"},
      {"C", "D", 437, 1, 0, "barris"},
      {"D", "E", 582, -1, 0, "poste"},
  };
}
