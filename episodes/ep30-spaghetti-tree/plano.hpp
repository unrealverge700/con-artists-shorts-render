// ep30-spaghetti-tree/plano.hpp : 955 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 955;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 196,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {98, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {196, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{98, .015, 4}}, .fo = {{0, 3.1}, {98, 3.0}, {196, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 186, .q1 = 387,
       .cam = {{186, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {286, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {387, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{286, .015, 4}}, .fo = {{186, 3.1}, {286, 3.0}, {387, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 377, .q1 = 578,
       .cam = {{377, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {477, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {578, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{477, .015, 4}}, .fo = {{377, 3.1}, {477, 3.0}, {578, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 568, .q1 = 769,
       .cam = {{568, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {668, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {769, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{668, .015, 4}}, .fo = {{568, 3.1}, {668, 3.0}, {769, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 759, .q1 = 954,
       .cam = {{759, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {856, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {954, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{856, .015, 4}}, .fo = {{759, 3.1}, {856, 3.0}, {954, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 191, 1, 0, "tronco"},
      {"B", "C", 382, -1, 0, "cortina"},
      {"C", "D", 573, 1, 0, "poste"},
      {"D", "E", 764, -1, 0, "tronco"},
  };
}
