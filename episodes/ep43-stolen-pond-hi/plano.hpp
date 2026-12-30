// ep43-stolen-pond-hi/plano.hpp : 715 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 715;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 148,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {74, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {148, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{74, .015, 4}}, .fo = {{0, 3.1}, {74, 3.0}, {148, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 138, .q1 = 291,
       .cam = {{138, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {214, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {291, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{214, .015, 4}}, .fo = {{138, 3.1}, {214, 3.0}, {291, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 281, .q1 = 434,
       .cam = {{281, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {357, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {434, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = night, .treme = {{357, .015, 4}}, .fo = {{281, 3.1}, {357, 3.0}, {434, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 424, .q1 = 577,
       .cam = {{424, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {500, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {577, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{500, .015, 4}}, .fo = {{424, 3.1}, {500, 3.0}, {577, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 567, .q1 = 714,
       .cam = {{567, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {640, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {714, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{640, .015, 4}}, .fo = {{567, 3.1}, {640, 3.0}, {714, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 143, 1, 0, "tronco"},
      {"B", "C", 286, -1, 0, "caixotes"},
      {"C", "D", 429, 1, 0, "tronco"},
      {"D", "E", 572, -1, 0, "poste"},
  };
}
