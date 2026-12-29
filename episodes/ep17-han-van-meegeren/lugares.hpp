// ep17-han-van-meegeren/lugares.hpp
#pragma once
#include "historia.hpp"
const V3 SOL{-.58, .48, -.66};
inline void lugar_A(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#A6B8F4", .forca = .66, .chao = "#8A6A52"});
  m.sol(SOL, 1.8, "#FFF0D4", 2);
  m.luz({0, -1.5, 4.2}, 155, "#FFE4B0", .3, true);
  galeria(m, 14, 4.0, 5.6, false, "damasco_az");
  corda(m, {-2.5, 0, 2.5}, 2.6, .94);
  moldura(m, {0, 3.85, 2.15}, 1.8, 1.35, .12, 0);
  caixote(m, {-1.45, -.88, 0}, {.54, .44, .62}, .14); lupa(m, {-1.45, -.86, .64}, {0, 0, .4}, 1.2);
}

inline void lugar_B(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#A6B8F4", .forca = .66, .chao = "#8A6A52"});
  m.sol(SOL, 1.8, "#FFF0D4", 2);
  m.luz({0, -1.5, 4.2}, 155, "#FFE4B0", .3, true);
  galeria(m, 14, 4.0, 5.6, false, "damasco_cl");
  corda(m, {-2.5, 0, 2.5}, 2.6, .94);
  moldura(m, {0, 3.85, 2.15}, 1.8, 1.35, .12, 0);
  caixote(m, {1.45, -.88, 0}, {.54, .44, .62}, -.14); relogio(m, {1.45, -.86, .63}, {}, 1.25);
}

inline void lugar_C(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#A6B8F4", .forca = .66, .chao = "#8A6A52"});
  m.sol(SOL, 1.8, "#FFF0D4", 2);
  m.luz({0, -1.5, 4.2}, 155, "#FFE4B0", .3, true);
  galeria(m, 14, 4.0, 5.6, false, "damasco_az");
  corda(m, {-2.5, 0, 2.5}, 2.6, .94);
  moldura(m, {0, 3.85, 2.15}, 1.8, 1.35, .12, 0);
  caixote(m, {-1.45, -.88, 0}, {.54, .44, .48}, .15); chave(m, {-1.45, -.85, .50}, {-PI/2, 0, .5}, 1.3);
}

inline void lugar_D(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#A6B8F4", .forca = .66, .chao = "#8A6A52"});
  m.sol(SOL, 1.8, "#FFF0D4", 2);
  m.luz({0, -1.5, 4.2}, 155, "#FFE4B0", .3, true);
  galeria(m, 14, 4.0, 5.6, false, "damasco_cl");
  corda(m, {-2.5, 0, 2.5}, 2.6, .94);
  moldura(m, {0, 3.85, 2.15}, 1.8, 1.35, .12, 0);
  caixote(m, {1.45, -.85, 0}, {.54, .44, .42}, .15); lampiao(m, {1.45, -.82, .42}, {}, 1.18);
}

inline void lugar_E(Mundo& m) {
  m.ceu("ceu4_por", {.amb = "#98B0F0", .forca = .74, .rot = 105, .chao = "#B4A09C"});
  m.sol(SOL, 4.0, "#FFE4B8");
  paris::chao(m, "paralele", .32, "#E4D8D4", 1200, {"#EED6C8", 60, 420, .55});
  paris::cidade(m, {-42, 42, 16, 65}, {14, 16});
  poste(m, {-3.4, 2.2, 0}); poste(m, {3.4, 2.2, 0});
  paris::bandeiras(m, {-6.5, 4.8, 4.4}, {6.5, 4.8, 4.4}, 12);
  caixote(m, {-1.45, -.85, 0}, {.54, .44, .44}, -.16); medalha(m, {-1.45, -.82, .46}, {}, 1.32);
}

