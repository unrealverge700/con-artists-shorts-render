// ep34-ramar-pillai-hi/plano.hpp : 791 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 791;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 163,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {81, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {163, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{81, .015, 4}}, .fo = {{0, 3.1}, {81, 3.0}, {163, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 153, .q1 = 321,
       .cam = {{153, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {237, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {321, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{237, .015, 4}}, .fo = {{153, 3.1}, {237, 3.0}, {321, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 311, .q1 = 480,
       .cam = {{311, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {395, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {480, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{395, .015, 4}}, .fo = {{311, 3.1}, {395, 3.0}, {480, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 470, .q1 = 638,
       .cam = {{470, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {554, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {638, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{554, .015, 4}}, .fo = {{470, 3.1}, {554, 3.0}, {638, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 628, .q1 = 790,
       .cam = {{628, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {709, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {790, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{709, .015, 4}}, .fo = {{628, 3.1}, {709, 3.0}, {790, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 158, 1, 0, "tronco"},
      {"B", "C", 316, -1, 0, "barris"},
      {"C", "D", 475, 1, 0, "cortina"},
      {"D", "E", 633, -1, 0, "poste"},
  };
}
