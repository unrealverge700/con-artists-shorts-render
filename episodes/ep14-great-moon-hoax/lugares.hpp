// ep14-great-moon-hoax/lugares.hpp
#pragma once
#include "historia.hpp"
const V3 SOL{-.58, .48, -.66};
inline void lugar_A(Mundo& m) {
  m.ceu("ceu4_noite", {.amb = "#5468F0", .forca = .95, .chao = "#5A5A9C"});
  m.sol({-.45, .5, -.6}, 2.2, "#B8CCFF");
  m.luz({0, -1.4, 3.0}, 75, "#FFD89C", .3);
  paris::chao(m, "paralele", .32, "#8088B0", 1200, {"#303C78", 40, 320, .70});
  paris::cidade(m, {-42, 42, 18, 65}, {14, 16});
  m.torno({{.01,0},{.85,.1},{1.0,.85},{.85,1.6},{.01,1.7}}, {2.6, 12.0, 5.8}, mat("#FFF4CC", {.emi=1.8}), {.n=24});
  m.cil(.14, 2.2, {.1, 1.9, 1.35}, mat("#C89A38", {.rug=.35, .met=.6}), {.r={PI/2-.35, 0, -.2}, .n=18}); m.cil(.06, 1.3, {.1, 1.9, .65}, mat("#5A3E28", {.rug=.7}), {.n=10});
  caixote(m, {-1.45, -.85, 0}, {.54, .44, .42}, .15); lampiao(m, {-1.45, -.82, .42}, {}, 1.18);
}

inline void lugar_B(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#98B0F0", .forca = .74, .rot = 45, .chao = "#B4A09C"});
  m.sol(SOL, 4.0, "#FFE4B8");
  paris::chao(m, "paralele", .32, "#E4D8D4", 1200, {"#EED6C8", 60, 420, .55});
  paris::cidade(m, {-42, 42, 16, 65}, {14, 16});
  poste(m, {-3.4, 2.2, 0}); poste(m, {3.4, 2.2, 0});
  paris::bandeiras(m, {-6.5, 4.8, 4.4}, {6.5, 4.8, 4.4}, 12);
  caixote(m, {1.45, -.85, 0}, {.54, .44, .44}, .14); chapeu(m, {1.45, -.82, .45}, {0, 0, .2}, 1.2, "#3A2E30");
}

inline void lugar_C(Mundo& m) {
  m.ceu("ceu4_noite", {.amb = "#5468F0", .forca = .95, .chao = "#5A5A9C"});
  m.sol({-.45, .5, -.6}, 2.2, "#B8CCFF");
  m.luz({0, -1.4, 3.0}, 75, "#FFD89C", .3);
  paris::chao(m, "paralele", .32, "#8088B0", 1200, {"#303C78", 40, 320, .70});
  paris::cidade(m, {-42, 42, 18, 65}, {14, 16});
  m.torno({{.01,0},{.85,.1},{1.0,.85},{.85,1.6},{.01,1.7}}, {2.6, 12.0, 5.8}, mat("#FFF4CC", {.emi=1.8}), {.n=24});
  m.cil(.14, 2.2, {.1, 1.9, 1.35}, mat("#C89A38", {.rug=.35, .met=.6}), {.r={PI/2-.35, 0, -.2}, .n=18}); m.cil(.06, 1.3, {.1, 1.9, .65}, mat("#5A3E28", {.rug=.7}), {.n=10});
  caixote(m, {-1.45, -.88, 0}, {.54, .44, .62}, .14); lupa(m, {-1.45, -.86, .64}, {0, 0, .4}, 1.2);
}

inline void lugar_D(Mundo& m) {
  m.ceu("ceu4_por", {.amb = "#98B0F0", .forca = .74, .rot = 85, .chao = "#B4A09C"});
  m.sol(SOL, 4.0, "#FFE4B8");
  paris::chao(m, "paralele", .32, "#E4D8D4", 1200, {"#EED6C8", 60, 420, .55});
  paris::cidade(m, {-42, 42, 16, 65}, {14, 16});
  poste(m, {-3.4, 2.2, 0}); poste(m, {3.4, 2.2, 0});
  paris::bandeiras(m, {-6.5, 4.8, 4.4}, {6.5, 4.8, 4.4}, 12);
  caixote(m, {1.45, -.85, 0}, {.54, .44, .42}, .15); lampiao(m, {1.45, -.82, .42}, {}, 1.18);
}

inline void lugar_E(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#A6B8F4", .forca = .66, .chao = "#8A6A52"});
  m.sol(SOL, 1.8, "#FFF0D4", 2);
  m.luz({0, -1.5, 4.2}, 155, "#FFE4B0", .3, true);
  galeria(m, 14, 4.0, 5.6, false, "damasco_cl");
  corda(m, {-2.5, 0, 2.5}, 2.6, .94);
  bau(m, {1.05, 1.35, 0}, -.3, [](double) { return -1.65; }, 1.0);
  caixote(m, {-1.45, -.88, 0}, {.54, .44, .62}, -.14); relogio(m, {-1.45, -.86, .63}, {}, 1.25);
}

