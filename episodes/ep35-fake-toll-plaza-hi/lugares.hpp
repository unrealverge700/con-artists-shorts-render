// ep35-fake-toll-plaza-hi/lugares.hpp
#pragma once
#include "historia.hpp"
const V3 SOL{-.58, .48, -.66};
inline void lugar_A(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#98B0F0", .forca = .74, .rot = 25, .chao = "#B4A09C"});
  m.sol(SOL, 4.0, "#FFE4B8");
  paris::chao(m, "paralele", .32, "#E4D8D4", 1200, {"#EED6C8", 60, 420, .55});
  paris::cidade(m, {-42, 42, 16, 65}, {14, 16});
  poste(m, {-3.4, 2.2, 0}); poste(m, {3.4, 2.2, 0});
  paris::bandeiras(m, {-6.5, 4.8, 4.4}, {6.5, 4.8, 4.4}, 12);
  moedas(m, {-.15, 1.20, .04}, {{0, 0, 12}, {.14, .03, 8}, {-.12, .05, 14}, {.06, -.12, 6}}, 1.35);
  caixote(m, {-1.45, -.85, 0}, {.54, .44, .42}, .15); lampiao(m, {-1.45, -.82, .42}, {}, 1.18);
}

inline void lugar_B(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#86A0EC", .forca = .68, .rot = 75, .chao = "#C48A5E"});
  m.sol(SOL, 4.2, "#FFE4B8");
  m.chapa(-900, -900, 900, 900, 0, chao4({"#A2703C", "#C89658", "#E4BC7E", "#F4DAA4"}, {.nevoa = {"#E8B88C", 60, 620, .70}}));
  serra(m, "#9E6688", 760, 50, 0, 360, 6);
  trigo(m, {-14, 14, 6.2, 22}, 14000, 4);
  cerca(m, {-14, 5.8, 0}, {14, 5.8, 0});
  arvore(m, {-7.5, 16, 0}, 1.8, 11); arvore(m, {7.5, 16, 0}, 1.9, 16);
  caixote(m, {1.45, -.80, 0}, {.54, .44, .42}, -.16); cantil(m, {1.45, -.78, .42}, {}, 1.25);
}

inline void lugar_C(Mundo& m) {
  m.ceu("ceu4_por", {.amb = "#98B0F0", .forca = .74, .rot = 65, .chao = "#B4A09C"});
  m.sol(SOL, 4.0, "#FFE4B8");
  paris::chao(m, "paralele", .32, "#E4D8D4", 1200, {"#EED6C8", 60, 420, .55});
  paris::cidade(m, {-42, 42, 16, 65}, {14, 16});
  poste(m, {-3.4, 2.2, 0}); poste(m, {3.4, 2.2, 0});
  paris::bandeiras(m, {-6.5, 4.8, 4.4}, {6.5, 4.8, 4.4}, 12);
  moedas(m, {-.15, 1.20, .04}, {{0, 0, 12}, {.14, .03, 8}, {-.12, .05, 14}, {.06, -.12, 6}}, 1.35);
  caixote(m, {-1.45, -.88, 0}, {.54, .44, .62}, -.14); relogio(m, {-1.45, -.86, .63}, {}, 1.25);
}

inline void lugar_D(Mundo& m) {
  m.ceu("ceu4_por", {.amb = "#86A0EC", .forca = .68, .rot = 145, .chao = "#C48A5E"});
  m.sol(SOL, 4.2, "#FFE4B8");
  m.chapa(-900, -900, 900, 900, 0, chao4({"#A2703C", "#C89658", "#E4BC7E", "#F4DAA4"}, {.nevoa = {"#E8B88C", 60, 620, .70}}));
  serra(m, "#9E6688", 760, 50, 0, 360, 6);
  trigo(m, {-14, 14, 6.2, 22}, 14000, 6);
  cerca(m, {-14, 5.8, 0}, {14, 5.8, 0});
  arvore(m, {-7.5, 16, 0}, 1.8, 13); arvore(m, {7.5, 16, 0}, 1.9, 18);
  caixote(m, {1.45, -.88, 0}, {.54, .44, .48}, .15); chave(m, {1.45, -.85, .50}, {-PI/2, 0, .5}, 1.3);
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

