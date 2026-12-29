// ep12-emperor-norton/lugares.hpp : San Francisco newspaper office, cobblestone boulevard, cafe, royal tribute street.
#pragma once
#include "historia.hpp"
const V3 SOL{-.58, .48, -.66};

inline void sf_street(Mundo& m, bool sunset = false, bool festive = true) {
  m.ceu(sunset ? "ceu4_por" : "ceu4_dia", {.amb = "#98B0F0", .forca = .74, .rot = sunset ? 140 : 25, .chao = "#B4A09C"});
  m.sol(SOL, sunset ? 3.8 : 4.2, sunset ? "#FFD4A0" : "#FFE8C4");
  paris::chao(m, "paralele", .32, "#E6D8D0", 1200, {sunset ? "#F0B890" : "#EED8CC", 60, 420, .55});
  paris::cidade(m, {-42, 42, 16, 65}, {14, 16});
  poste(m, {-3.4, 2.2, 0});
  poste(m, {3.4, 2.2, 0});
  if (festive) paris::bandeiras(m, {-6.5, 4.8, 4.4}, {6.5, 4.8, 4.4}, 14);
}

inline void lugar_A(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#A6B8F4", .forca = .66, .chao = "#8A6A52"});
  m.sol(SOL, 1.8, "#FFF0D4", 2);
  m.luz({0, -1.5, 4.2}, 155, "#FFE4B0", .3, true);
  galeria(m, 14, 4.0, 5.6, false, "damasco_cl");
  auto md = uma_vez("desk_n", [] { return mtex("tabuado9", {.6, .6}, {.rug = .55, .tinta = "#74482E"}); });
  m.caixa({2.0, .82, .08}, {.4, 1.35, .82}, md, {.bis = .02, .eixo = 0});
  for (double x : {-.45, 1.25}) for (double y : {1.05, 1.65}) m.caixa({.09, .09, .80}, {x, y, .40}, md);
  caixote(m, {-1.45, -.95, 0}, {.55, .45, .44}, .15);
  lampiao(m, {-1.42, -.92, .44}, {}, 1.2);
}

inline void lugar_B(Mundo& m) {
  sf_street(m, false, true);
  caixote(m, {-1.55, -.85, 0}, {.58, .45, .45}, .15);
  chapeu(m, {-1.52, -.82, .46}, {0, 0, .2}, 1.25, "#283458");
}

inline void lugar_C(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#A6B8F4", .forca = .66, .chao = "#8A6A52"});
  m.sol(SOL, 1.8, "#FFF0D4", 2);
  m.luz({0, -1.5, 4.2}, 155, "#FFE4B0", .3, true);
  galeria(m, 14, 4.0, 5.6, false, "damasco_az");
  corda(m, {-2.5, 0, 2.5}, 2.4, .95);
  caixote(m, {1.45, -.95, 0}, {.54, .44, .44}, -.18);
  relogio(m, {1.42, -.92, .45}, {}, 1.25);
}

inline void lugar_D(Mundo& m) {
  sf_street(m, false, true);
  // Restaurant sidewalk table + 50-cent imperial scrip coins
  auto md = uma_vez("cafe_n", [] { return mtex("tabuado9", {.6, .6}, {.rug = .55, .tinta = "#8A5638"}); });
  m.caixa({1.25, .8, .07}, {-.15, 1.35, .80}, md, {.bis = .02, .eixo = 0});
  for (double x : {-.65, .35}) for (double y : {1.05, 1.65}) m.caixa({.07, .07, .78}, {x, y, .39}, md);
  moedas(m, {-.15, 1.30, .84}, {{0, 0, 7}, {.12, .03, 5}, {-.10, .04, 8}}, 1.15);
  caixote(m, {-1.55, -.85, 0}, {.55, .45, .42}, .15);
  lampiao(m, {-1.52, -.82, .42}, {}, 1.2);
}

inline void lugar_E(Mundo& m) {
  sf_street(m, true, true);
  caixote(m, {1.55, -.85, 0}, {.55, .45, .42}, -.18);
  medalha(m, {1.52, -.82, .44}, {}, 1.35);
}
