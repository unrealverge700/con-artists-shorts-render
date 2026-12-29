// ep15-lord-gordon-gordon/plano.hpp : 902 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 902;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 185,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {92, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {185, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{92, .015, 4}}, .fo = {{0, 3.1}, {92, 3.0}, {185, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 175, .q1 = 366,
       .cam = {{175, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {270, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {366, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{270, .015, 4}}, .fo = {{175, 3.1}, {270, 3.0}, {366, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 356, .q1 = 546,
       .cam = {{356, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {451, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {546, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{451, .015, 4}}, .fo = {{356, 3.1}, {451, 3.0}, {546, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 536, .q1 = 727,
       .cam = {{536, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {631, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {727, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{631, .015, 4}}, .fo = {{536, 3.1}, {631, 3.0}, {727, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 717, .q1 = 901,
       .cam = {{717, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {809, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {901, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{809, .015, 4}}, .fo = {{717, 3.1}, {809, 3.0}, {901, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 180, 1, 0, "coluna"},
      {"B", "C", 361, -1, 0, "cortina"},
      {"C", "D", 541, 1, 0, "poste"},
      {"D", "E", 722, -1, 0, "barris"},
  };
}
