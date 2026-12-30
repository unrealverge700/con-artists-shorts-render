// ep43-stolen-pond-hi/lugares.hpp
#pragma once
#include "historia.hpp"
const V3 SOL{-.58, .48, -.66};
inline void lugar_A(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#86A0EC", .forca = .68, .rot = 40, .chao = "#C48A5E"});
  m.sol(SOL, 4.2, "#FFE4B8");
  m.chapa(-900, -900, 900, 900, 0, chao4({"#A2703C", "#C89658", "#E4BC7E", "#F4DAA4"}, {.nevoa = {"#E8B88C", 60, 620, .70}}));
  serra(m, "#9E6688", 760, 50, 0, 360, 6);
  trigo(m, {-14, 14, 6.2, 22}, 14000, 3);
  cerca(m, {-14, 5.8, 0}, {14, 5.8, 0});
  arvore(m, {-7.5, 16, 0}, 1.8, 10); arvore(m, {7.5, 16, 0}, 1.9, 15);
  caixote(m, {-1.45, -.80, 0}, {.54, .44, .42}, -.16); cantil(m, {-1.45, -.78, .42}, {}, 1.25);
}

inline void lugar_B(Mundo& m) {
  m.ceu("ceu4_por", {.amb = "#86A0EC", .forca = .68, .rot = 75, .chao = "#C48A5E"});
  m.sol(SOL, 4.2, "#FFE4B8");
  m.chapa(-900, -900, 900, 900, 0, chao4({"#A2703C", "#C89658", "#E4BC7E", "#F4DAA4"}, {.nevoa = {"#E8B88C", 60, 620, .70}}));
  serra(m, "#9E6688", 760, 50, 0, 360, 6);
  trigo(m, {-14, 14, 6.2, 22}, 14000, 4);
  cerca(m, {-14, 5.8, 0}, {14, 5.8, 0});
  arvore(m, {-7.5, 16, 0}, 1.8, 11); arvore(m, {7.5, 16, 0}, 1.9, 16);
  caixote(m, {1.45, -.85, 0}, {.54, .44, .42}, .15); lampiao(m, {1.45, -.82, .42}, {}, 1.18);
}

inline void lugar_C(Mundo& m) {
  m.ceu("ceu4_noite", {.amb = "#5468F0", .forca = .95, .chao = "#5A5A9C"});
  m.sol({-.45, .5, -.6}, 2.2, "#B8CCFF");
  m.luz({0, -1.4, 3.0}, 75, "#FFD89C", .3);
  paris::chao(m, "paralele", .32, "#8088B0", 1200, {"#303C78", 40, 320, .70});
  paris::cidade(m, {-42, 42, 18, 65}, {14, 16});
  m.torno({{.01,0},{.85,.1},{1.0,.85},{.85,1.6},{.01,1.7}}, {2.6, 12.0, 5.8}, mat("#FFF4CC", {.emi=1.8}), {.n=24});
  caixote(m, {-1.45, -.88, 0}, {.54, .44, .48}, .15); chave(m, {-1.45, -.85, .50}, {-PI/2, 0, .5}, 1.3);
}

inline void lugar_D(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#86A0EC", .forca = .68, .rot = 145, .chao = "#C48A5E"});
  m.sol(SOL, 4.2, "#FFE4B8");
  m.chapa(-900, -900, 900, 900, 0, chao4({"#A2703C", "#C89658", "#E4BC7E", "#F4DAA4"}, {.nevoa = {"#E8B88C", 60, 620, .70}}));
  serra(m, "#9E6688", 760, 50, 0, 360, 6);
  trigo(m, {-14, 14, 6.2, 22}, 14000, 6);
  cerca(m, {-14, 5.8, 0}, {14, 5.8, 0});
  arvore(m, {-7.5, 16, 0}, 1.8, 13); arvore(m, {7.5, 16, 0}, 1.9, 18);
  caixote(m, {1.45, -.85, 0}, {.54, .44, .44}, .14); chapeu(m, {1.45, -.82, .45}, {0, 0, .2}, 1.2, "#3A2E30");
}

inline void lugar_E(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#86A0EC", .forca = .68, .rot = 180, .chao = "#C48A5E"});
  m.sol(SOL, 4.2, "#FFE4B8");
  m.chapa(-900, -900, 900, 900, 0, chao4({"#A2703C", "#C89658", "#E4BC7E", "#F4DAA4"}, {.nevoa = {"#E8B88C", 60, 620, .70}}));
  serra(m, "#9E6688", 760, 50, 0, 360, 6);
  trigo(m, {-14, 14, 6.2, 22}, 14000, 7);
  cerca(m, {-14, 5.8, 0}, {14, 5.8, 0});
  arvore(m, {-7.5, 16, 0}, 1.8, 14); arvore(m, {7.5, 16, 0}, 1.9, 19);
  caixote(m, {-1.45, -.88, 0}, {.54, .44, .62}, .14); lupa(m, {-1.45, -.86, .64}, {0, 0, .4}, 1.2);
}

