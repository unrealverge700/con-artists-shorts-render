// ep37-fake-ipl-hi/plano.hpp : 754 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 754;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 156,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {78, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {156, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{78, .015, 4}}, .fo = {{0, 3.1}, {78, 3.0}, {156, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 146, .q1 = 307,
       .cam = {{146, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {226, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {307, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{226, .015, 4}}, .fo = {{146, 3.1}, {226, 3.0}, {307, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 297, .q1 = 457,
       .cam = {{297, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {377, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {457, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{377, .015, 4}}, .fo = {{297, 3.1}, {377, 3.0}, {457, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 447, .q1 = 608,
       .cam = {{447, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {527, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {608, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = night, .treme = {{527, .015, 4}}, .fo = {{447, 3.1}, {527, 3.0}, {608, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 598, .q1 = 753,
       .cam = {{598, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {675, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {753, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{675, .015, 4}}, .fo = {{598, 3.1}, {675, 3.0}, {753, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 151, 1, 0, "tronco"},
      {"B", "C", 302, -1, 0, "caixotes"},
      {"C", "D", 452, 1, 0, "tronco"},
      {"D", "E", 603, -1, 0, "poste"},
  };
}
