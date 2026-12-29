// ep16-soapy-smith/plano.hpp : 906 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 906;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 186,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {93, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {186, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{93, .015, 4}}, .fo = {{0, 3.1}, {93, 3.0}, {186, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 176, .q1 = 367,
       .cam = {{176, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {271, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {367, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{271, .015, 4}}, .fo = {{176, 3.1}, {271, 3.0}, {367, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 357, .q1 = 549,
       .cam = {{357, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {453, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {549, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{453, .015, 4}}, .fo = {{357, 3.1}, {453, 3.0}, {549, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 539, .q1 = 730,
       .cam = {{539, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {634, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {730, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{634, .015, 4}}, .fo = {{539, 3.1}, {634, 3.0}, {730, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 720, .q1 = 905,
       .cam = {{720, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {812, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {905, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{812, .015, 4}}, .fo = {{720, 3.1}, {812, 3.0}, {905, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 181, 1, 0, "barris"},
      {"B", "C", 362, -1, 0, "caixotes"},
      {"C", "D", 544, 1, 0, "coluna"},
      {"D", "E", 725, -1, 0, "poste"},
  };
}
