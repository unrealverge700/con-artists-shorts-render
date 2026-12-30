// ep31-natwarlal-hi/plano.hpp : 766 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 766;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 158,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {79, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {158, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{79, .015, 4}}, .fo = {{0, 3.1}, {79, 3.0}, {158, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 148, .q1 = 311,
       .cam = {{148, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {229, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {311, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{229, .015, 4}}, .fo = {{148, 3.1}, {229, 3.0}, {311, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 301, .q1 = 465,
       .cam = {{301, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {383, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {465, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{383, .015, 4}}, .fo = {{301, 3.1}, {383, 3.0}, {465, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 455, .q1 = 618,
       .cam = {{455, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {536, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {618, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{536, .015, 4}}, .fo = {{455, 3.1}, {536, 3.0}, {618, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 608, .q1 = 765,
       .cam = {{608, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {686, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {765, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{686, .015, 4}}, .fo = {{608, 3.1}, {686, 3.0}, {765, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 153, 1, 0, "coluna"},
      {"B", "C", 306, -1, 0, "cortina"},
      {"C", "D", 460, 1, 0, "poste"},
      {"D", "E", 613, -1, 0, "barris"},
  };
}
