// ep18-yellow-kid-weil/plano.hpp : 827 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 827;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 170,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {85, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {170, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{85, .015, 4}}, .fo = {{0, 3.1}, {85, 3.0}, {170, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 160, .q1 = 336,
       .cam = {{160, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {248, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {336, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{248, .015, 4}}, .fo = {{160, 3.1}, {248, 3.0}, {336, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 326, .q1 = 501,
       .cam = {{326, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {413, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {501, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{413, .015, 4}}, .fo = {{326, 3.1}, {413, 3.0}, {501, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 491, .q1 = 667,
       .cam = {{491, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {579, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {667, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{579, .015, 4}}, .fo = {{491, 3.1}, {579, 3.0}, {667, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 657, .q1 = 826,
       .cam = {{657, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {741, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {826, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{741, .015, 4}}, .fo = {{657, 3.1}, {741, 3.0}, {826, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 165, 1, 0, "coluna"},
      {"B", "C", 331, -1, 0, "cortina"},
      {"C", "D", 496, 1, 0, "barris"},
      {"D", "E", 662, -1, 0, "poste"},
  };
}
