// ep28-george-psalmanazar/plano.hpp : 894 frames, 5 scenes with wipe transitions.
#pragma once
#include "lugares.hpp"
#include "personagens.hpp"
const int NQ = 894;

inline vector<Clipe> cenas() {
  Tons hall{.csombra = "#5E3A5E", .esc = "#6E4A7E", .luz = "#FFE4B8", .ar = {"#C8B8E0", 40, 260, .20}, .florada = .22, .vinheta = .22};
  Tons warm{.csombra = "#7A3A58", .esc = "#8A568C", .luz = "#FFE2B0", .ar = {"#F0B894", 35, 400, .36}, .florada = .24, .vinheta = .20};
  Tons night{.csombra = "#323A78", .esc = "#46509A", .luz = "#D0DCFF", .ar = {"#2C3A74", 35, 300, .48}, .florada = .22, .vinheta = .24};
  return {
      {.nome = "A", .q0 = 0, .q1 = 184,
       .cam = {{0, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {92, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {184, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{92, .015, 4}}, .fo = {{0, 3.1}, {92, 3.0}, {184, 3.0}}, .mundo = lugar_A, .cena = cena_A},
      {.nome = "B", .q0 = 174, .q1 = 363,
       .cam = {{174, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {268, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {363, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{268, .015, 4}}, .fo = {{174, 3.1}, {268, 3.0}, {363, 3.0}}, .mundo = lugar_B, .cena = cena_B},
      {.nome = "C", .q0 = 353, .q1 = 541,
       .cam = {{353, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {447, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {541, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = night, .treme = {{447, .015, 4}}, .fo = {{353, 3.1}, {447, 3.0}, {541, 3.0}}, .mundo = lugar_C, .cena = cena_C},
      {.nome = "D", .q0 = 531, .q1 = 720,
       .cam = {{531, {2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {625, {0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {720, {-1.7, -2.25, 1.52}, {-0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = hall, .treme = {{625, .015, 4}}, .fo = {{531, 3.1}, {625, 3.0}, {720, 3.0}}, .mundo = lugar_D, .cena = cena_D},
      {.nome = "E", .q0 = 710, .q1 = 893,
       .cam = {{710, {-2.3, -2.5, 1.32}, {0, 1.0, 1.30}, 1150},
               {801, {-0.2, -2.85, 1.20}, {0, 1.0, 1.34}, 1250},
               {893, {1.7, -2.25, 1.52}, {0.1, 1.05, 1.30}, 1290}},
       .sol = SOL, .tons = warm, .treme = {{801, .015, 4}}, .fo = {{710, 3.1}, {801, 3.0}, {893, 3.0}}, .mundo = lugar_E, .cena = cena_E},
  };
}

inline vector<Emenda> trocas() {
  return {
      {"A", "B", 179, 1, 0, "poste"},
      {"B", "C", 358, -1, 0, "cortina"},
      {"C", "D", 536, 1, 0, "coluna"},
      {"D", "E", 715, -1, 0, "caixotes"},
  };
}
