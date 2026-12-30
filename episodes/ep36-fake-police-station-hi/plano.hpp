// ep36-fake-police-station-hi/plano.hpp : 723 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 723;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 150,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {75, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {150, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{75, .015, 4}}, .fo = {{0, 3.1}, {75, 3.0}, {150, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 140, .q1 = 294,
       .cam = {{140, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {217, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {294, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{217, .015, 4}}, .fo = {{140, 3.1}, {217, 3.0}, {294, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 284, .q1 = 439,
       .cam = {{284, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {361, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {439, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{361, .015, 4}}, .fo = {{284, 3.1}, {361, 3.0}, {439, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 429, .q1 = 583,
       .cam = {{429, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {506, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {583, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{506, .015, 4}}, .fo = {{429, 3.1}, {506, 3.0}, {583, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 573, .q1 = 722,
       .cam = {{573, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {647, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {722, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{647, .015, 4}}, .fo = {{573, 3.1}, {647, 3.0}, {722, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 145, 1, 0, "coluna"},
      {"B", "C", 289, -1, 0, "cortina"},
      {"C", "D", 434, 1, 0, "barris"},
      {"D", "E", 578, -1, 0, "poste"},
  };
}
