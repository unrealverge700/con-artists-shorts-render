// ep14-great-moon-hoax/plano.hpp : 998 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 998;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 205,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {102, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {205, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = night, .treme = {{102, .015, 4}}, .fo = {{0, 3.1}, {102, 3.0}, {205, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 195, .q1 = 404,
       .cam = {{195, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {299, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {404, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{299, .015, 4}}, .fo = {{195, 3.1}, {299, 3.0}, {404, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 394, .q1 = 604,
       .cam = {{394, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {499, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {604, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = night, .treme = {{499, .015, 4}}, .fo = {{394, 3.1}, {499, 3.0}, {604, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 594, .q1 = 803,
       .cam = {{594, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {698, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {803, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{698, .015, 4}}, .fo = {{594, 3.1}, {698, 3.0}, {803, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 793, .q1 = 997,
       .cam = {{793, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {895, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {997, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{895, .015, 4}}, .fo = {{793, 3.1}, {895, 3.0}, {997, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 200, 1, 0, "poste"},
      {"B", "C", 399, -1, 0, "cortina"},
      {"C", "D", 599, 1, 0, "coluna"},
      {"D", "E", 798, -1, 0, "caixotes"},
  };
}
