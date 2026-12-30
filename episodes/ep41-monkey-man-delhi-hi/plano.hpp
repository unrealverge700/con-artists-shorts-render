// ep41-monkey-man-delhi-hi/plano.hpp : 746 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 746;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 154,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {77, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {154, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = night, .treme = {{77, .015, 4}}, .fo = {{0, 3.1}, {77, 3.0}, {154, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 144, .q1 = 303,
       .cam = {{144, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {223, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {303, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = night, .treme = {{223, .015, 4}}, .fo = {{144, 3.1}, {223, 3.0}, {303, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 293, .q1 = 453,
       .cam = {{293, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {373, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {453, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = night, .treme = {{373, .015, 4}}, .fo = {{293, 3.1}, {373, 3.0}, {453, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 443, .q1 = 602,
       .cam = {{443, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {522, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {602, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = night, .treme = {{522, .015, 4}}, .fo = {{443, 3.1}, {522, 3.0}, {602, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 592, .q1 = 745,
       .cam = {{592, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {668, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {745, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{668, .015, 4}}, .fo = {{592, 3.1}, {668, 3.0}, {745, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 149, 1, 0, "poste"},
      {"B", "C", 298, -1, 0, "barris"},
      {"C", "D", 448, 1, 0, "coluna"},
      {"D", "E", 597, -1, 0, "cortina"},
  };
}
