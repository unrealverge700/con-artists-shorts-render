// ep42-stolen-train-engine-hi/lugares.hpp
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
  caixote(m, {-1.45, -.85, 0}, {.54, .44, .42}, .15); lampiao(m, {-1.45, -.82, .42}, {}, 1.18);
}

inline void lugar_B(Mundo& m) {
  m.ceu("ceu4_por", {.amb = "#86A0EC", .forca = .68, .rot = 75, .chao = "#C48A5E"});
  m.sol(SOL, 4.2, "#FFE4B8");
  m.chapa(-900, -900, 900, 900, 0, chao4({"#A2703C", "#C89658", "#E4BC7E", "#F4DAA4"}, {.nevoa = {"#E8B88C", 60, 620, .70}}));
  serra(m, "#9E6688", 760, 50, 0, 360, 6);
  trigo(m, {-14, 14, 6.2, 22}, 14000, 4);
  cerca(m, {-14, 5.8, 0}, {14, 5.8, 0});
  arvore(m, {-7.5, 16, 0}, 1.8, 11); arvore(m, {7.5, 16, 0}, 1.9, 16);
  caixote(m, {1.45, -.88, 0}, {.54, .44, .48}, .15); chave(m, {1.45, -.85, .50}, {-PI/2, 0, .5}, 1.3);
}

inline void lugar_C(Mundo& m) {
  m.ceu("ceu4_noite", {.amb = "#5468F0", .forca = .95, .chao = "#5A5A9C"});
  m.sol({-.45, .5, -.6}, 2.2, "#B8CCFF");
  m.luz({0, -1.4, 3.0}, 75, "#FFD89C", .3);
  paris::chao(m, "paralele", .32, "#8088B0", 1200, {"#303C78", 40, 320, .70});
  paris::cidade(m, {-42, 42, 18, 65}, {14, 16});
  m.torno({{.01,0},{.85,.1},{1.0,.85},{.85,1.6},{.01,1.7}}, {2.6, 12.0, 5.8}, mat("#FFF4CC", {.emi=1.8}), {.n=24});
  caixote(m, {-1.45, -.80, 0}, {.54, .44, .42}, -.16); cantil(m, {-1.45, -.78, .42}, {}, 1.25);
}

inline void lugar_D(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#A6B8F4", .forca = .66, .chao = "#8A6A52"});
  m.sol(SOL, 1.8, "#FFF0D4", 2);
  m.luz({0, -1.5, 4.2}, 155, "#FFE4B0", .3, true);
  galeria(m, 14, 4.0, 5.6, false, "damasco_cl");
  corda(m, {-2.5, 0, 2.5}, 2.6, .94);
  bau(m, {1.05, 1.35, 0}, -.3, [](double q) { return -1.55 * limita(q / 120, 0., 1.); }, 1.0); moedas(m, {1.05, 1.25, .45}, {{0, 0, 10}, {.12, .03, 7}, {-.10, .05, 12}}, 1.15);
  caixote(m, {1.45, -.88, 0}, {.54, .44, .62}, -.14); relogio(m, {1.45, -.86, .63}, {}, 1.25);
}

inline void lugar_E(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#98B0F0", .forca = .74, .rot = 105, .chao = "#B4A09C"});
  m.sol(SOL, 4.0, "#FFE4B8");
  paris::chao(m, "paralele", .32, "#E4D8D4", 1200, {"#EED6C8", 60, 420, .55});
  paris::cidade(m, {-42, 42, 16, 65}, {14, 16});
  poste(m, {-3.4, 2.2, 0}); poste(m, {3.4, 2.2, 0});
  paris::bandeiras(m, {-6.5, 4.8, 4.4}, {6.5, 4.8, 4.4}, 12);
  caixote(m, {-1.45, -.88, 0}, {.54, .44, .62}, .14); lupa(m, {-1.45, -.86, .64}, {0, 0, .4}, 1.2);
}

