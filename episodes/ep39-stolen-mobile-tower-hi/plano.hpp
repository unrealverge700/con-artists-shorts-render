// ep39-stolen-mobile-tower-hi/plano.hpp : 687 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 687;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 142,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {71, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {142, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{71, .015, 4}}, .fo = {{0, 3.1}, {71, 3.0}, {142, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 132, .q1 = 280,
       .cam = {{132, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {206, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {280, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{206, .015, 4}}, .fo = {{132, 3.1}, {206, 3.0}, {280, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 270, .q1 = 417,
       .cam = {{270, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {343, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {417, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{343, .015, 4}}, .fo = {{270, 3.1}, {343, 3.0}, {417, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 407, .q1 = 555,
       .cam = {{407, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {481, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {555, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{481, .015, 4}}, .fo = {{407, 3.1}, {481, 3.0}, {555, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 545, .q1 = 686,
       .cam = {{545, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {615, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {686, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{615, .015, 4}}, .fo = {{545, 3.1}, {615, 3.0}, {686, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 137, 1, 0, "poste"},
      {"B", "C", 275, -1, 0, "barris"},
      {"C", "D", 412, 1, 0, "caixotes"},
      {"D", "E", 550, -1, 0, "coluna"},
  };
}
