// ep26-james-reavis/lugares.hpp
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
  caixote(m, {-1.45, -.88, 0}, {.54, .44, .48}, .15); chave(m, {-1.45, -.85, .50}, {-PI/2, 0, .5}, 1.3);
}

inline void lugar_B(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#A6B8F4", .forca = .66, .chao = "#8A6A52"});
  m.sol(SOL, 1.8, "#FFF0D4", 2);
  m.luz({0, -1.5, 4.2}, 155, "#FFE4B0", .3, true);
  galeria(m, 14, 4.0, 5.6, false, "damasco_az");
  corda(m, {-2.5, 0, 2.5}, 2.6, .94);
  m.caixa({1.15, .95, 1.35}, {.95, 1.45, .675}, mat("#2E3440", {.rug=.45, .met=.6}), {.bis=.04}); m.torno({{.08,0},{.18,0},{.18,.04},{.08,.04}}, {.95, .95, .72}, mat("#D0A044", {.met=.7}), {.r={PI/2,0,0}, .n=20});
  caixote(m, {1.45, -.88, 0}, {.54, .44, .62}, .14); lupa(m, {1.45, -.86, .64}, {0, 0, .4}, 1.2);
}

inline void lugar_C(Mundo& m) {
  m.ceu("ceu4_por", {.amb = "#86A0EC", .forca = .68, .rot = 110, .chao = "#C48A5E"});
  m.sol(SOL, 4.2, "#FFE4B8");
  m.chapa(-900, -900, 900, 900, 0, chao4({"#A2703C", "#C89658", "#E4BC7E", "#F4DAA4"}, {.nevoa = {"#E8B88C", 60, 620, .70}}));
  serra(m, "#9E6688", 760, 50, 0, 360, 6);
  trigo(m, {-14, 14, 6.2, 22}, 14000, 5);
  cerca(m, {-14, 5.8, 0}, {14, 5.8, 0});
  arvore(m, {-7.5, 16, 0}, 1.8, 12); arvore(m, {7.5, 16, 0}, 1.9, 17);
  moedas(m, {-.15, 1.20, .04}, {{0, 0, 12}, {.14, .03, 8}, {-.12, .05, 14}, {.06, -.12, 6}}, 1.35);
  caixote(m, {-1.45, -.88, 0}, {.54, .44, .62}, -.14); relogio(m, {-1.45, -.86, .63}, {}, 1.25);
}

inline void lugar_D(Mundo& m) {
  m.ceu("ceu4_dia", {.amb = "#A6B8F4", .forca = .66, .chao = "#8A6A52"});
  m.sol(SOL, 1.8, "#FFF0D4", 2);
  m.luz({0, -1.5, 4.2}, 155, "#FFE4B0", .3, true);
  galeria(m, 14, 4.0, 5.6, false, "damasco_cl");
  corda(m, {-2.5, 0, 2.5}, 2.6, .94);
  m.caixa({1.15, .95, 1.35}, {.95, 1.45, .675}, mat("#1C2028", {.rug=.55, .met=.5}), {.bis=.04}); m.caixa({1.05, .12, 1.25}, {1.62, .92, .675}, mat("#3A4252", {.rug=.45, .met=.6}), {.r={0,0,1.1}, .bis=.02});
  caixote(m, {1.45, -.88, 0}, {.54, .44, .48}, .15); chave(m, {1.45, -.85, .50}, {-PI/2, 0, .5}, 1.3);
}

inline void lugar_E(Mundo& m) {
  m.ceu("ceu4_por", {.amb = "#98B0F0", .forca = .74, .rot = 105, .chao = "#B4A09C"});
  m.sol(SOL, 4.0, "#FFE4B8");
  paris::chao(m, "paralele", .32, "#E4D8D4", 1200, {"#EED6C8", 60, 420, .55});
  paris::cidade(m, {-42, 42, 16, 65}, {14, 16});
  poste(m, {-3.4, 2.2, 0}); poste(m, {3.4, 2.2, 0});
  paris::bandeiras(m, {-6.5, 4.8, 4.4}, {6.5, 4.8, 4.4}, 12);
  caixote(m, {-1.45, -.85, 0}, {.54, .44, .42}, .15); lampiao(m, {-1.45, -.82, .42}, {}, 1.18);
}

