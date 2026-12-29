// ep21-cassie-chadwick/plano.hpp : 870 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 870;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 179,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {89, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {179, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{89, .015, 4}}, .fo = {{0, 3.1}, {89, 3.0}, {179, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 169, .q1 = 353,
       .cam = {{169, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {261, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {353, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{261, .015, 4}}, .fo = {{169, 3.1}, {261, 3.0}, {353, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 343, .q1 = 527,
       .cam = {{343, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {435, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {527, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{435, .015, 4}}, .fo = {{343, 3.1}, {435, 3.0}, {527, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 517, .q1 = 701,
       .cam = {{517, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {609, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {701, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{609, .015, 4}}, .fo = {{517, 3.1}, {609, 3.0}, {701, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 691, .q1 = 869,
       .cam = {{691, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {780, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {869, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{780, .015, 4}}, .fo = {{691, 3.1}, {780, 3.0}, {869, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 174, 1, 0, "cortina"},
      {"B", "C", 348, -1, 0, "coluna"},
      {"C", "D", 522, 1, 0, "cortina"},
      {"D", "E", 696, -1, 0, "poste"},
  };
}
