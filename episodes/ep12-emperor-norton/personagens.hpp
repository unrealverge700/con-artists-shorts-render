// ep12-emperor-norton/personagens.hpp : Emperor Norton, newspaper editor, police, and 10,000 cheering citizens.
#pragma once
#include "historia.hpp"

inline void cena_A(Quadro& Q, int q) {
  static const Ator norton("norton", {{0, {-1.4, .85}}, {95, {-.35, .85}}},
      {{0, G().E(-.42, .8).D(.42, .8)}, {97, G().E(-.68, -.45).D(.68, -.45).pula(.12).ramp(4)}, {107, G().pula(0)}, {182, G().D(.75, -.30)}},
      {{0, "orgulho"}, {97, "grita"}, {182, "esperto"}}, 0, 255, Op().U(.65).sem(1).fala(4, 245));
  static const Ator ed("leitor2", V3(.95, 1.05, 0),
      {{0, G().r(-25)}, {97, G().E(-.60, -.30).D(.60, -.30)}, {190, G().E(-.45, .35).D(.45, .35)}},
      {{0, "neutro"}, {97, "susto"}, {190, "feliz"}}, 0, 255, Op().U(.62).sem(3));
  pinta(Q, q, norton, ed);
  exclama(Q, q, {.95, 1.05, 2.15}, 97, "!", "#E8322E", 1.15, 32);
  titulo(Q, q, 107, 175, "EMPEROR I!", V3(-.1, .95, 2.55), 128, "#FFD23E");
}

inline void cena_B(Quadro& Q, int q) {
  static const Ator norton("norton", V3(-.45, .85, 0),
      {{246, G().E(-.42, .75).D(.42, .75).ag(.12)}, {363, G().E(-.55, .15).D(.55, .15).ag(0)}, {455, G().E(-.68, -.40).D(.68, -.40).pula(.12).ramp(4)}, {465, G().pula(0)}},
      {{246, "triste"}, {363, "duvida"}, {455, "feliz"}}, 246, 542, Op().U(.64).sem(1).fala(267, 524));
  static const Ator c1("riso1", V3(.85, 1.05, 0), {{246, G().r(-24)}, {455, G().E(-.60, -.35).D(.60, -.35)}}, {{246, "sorri"}, {455, "feliz"}}, 246, 542, Op().U(.62).sem(3));
  static const Ator c2("riso3", V3(1.5, 1.2, 0), {{246, G().r(-30)}, {466, G().E(-.55, -.25).D(.55, -.25)}}, {{246, "uau"}, {466, "feliz"}}, 246, 542, Op().U(.61).sem(5));
  pinta(Q, q, norton, c1, c2);
  titulo(Q, q, 421, 515, "21 YEARS!", V3(0, 1.05, 2.55), 130, "#FFD23E");
}

inline void cena_C(Quadro& Q, int q) {
  static const Ator norton("norton", V3(-.35, .85, 0),
      {{533, G().E(-.45, .6).D(.75, -.25).r(18)}, {636, G().E(-.68, -.40).D(.68, -.40).inc(-4)}, {662, G().D(.82, -.20).r(24)}},
      {{533, "orgulho"}, {636, "fala"}, {662, "ordem"}}, 533, 704, Op().U(.65).sem(1).fala(548, 689));
  static const Ator b1("marrom2", V3(.95, 1.05, 0), {{533, G().r(-24)}, {662, G().E(-.55, .15).D(.55, .15).ag(.10)}}, {{533, "sorri"}, {662, "feliz"}}, 533, 704, Op().U(.62).sem(3));
  pinta(Q, q, norton, b1);
  titulo(Q, q, 648, 700, "CONGRESS: FIRED!", V3(0, 1.05, 2.55), 108, "#FFD23E");
}

inline void cena_D(Quadro& Q, int q) {
  static const Ator norton("norton", V3(-.75, .85, 0),
      {{695, G().E(-.42, .8).D(.70, .05).r(18)}, {757, G().D(.78, -.20)}, {871, G().E(-.42, .8).D(.58, -.45).r(10)}},
      {{695, "esperto"}, {757, "orgulho"}, {871, "feliz"}}, 695, 916, Op().U(.64).sem(1).fala(708, 845));
  static const Ator cop("func", V3(.95, 1.05, 0),
      {{695, G().r(-26)}, {871, G().D(.55, -.52).r(-28)}},
      {{695, "sorri"}, {871, "foco"}}, 695, 916, Op().U(.63).sem(4));
  pinta(Q, q, norton, cop);
  moedas(Q, q, 794, V3(-.65, .95, 1.25), V3(-.15, 1.30, .92), 14, 3, 20, 1.0, .07, 8);
  titulo(Q, q, 740, 825, "50¢ BILLS!", V3(-.15, 1.3, 2.48), 125, "#FFD23E");
}

inline void cena_E(Quadro& Q, int q) {
  static const Ator norton("norton", V3(0, .95, 0),
      {{907, G().E(-.42, .8).D(.42, .8)}, {1056, G().E(-.65, -.35).D(.65, -.35)}, {1161, G().D(.72, -.45).inc(-3)}},
      {{907, "calmo"}, {1056, "feliz"}, {1183, "orgulho"}}, 907, 1231, Op().U(.65).sem(1));
  static const Ator c1("riso1", V3(-1.35, 1.25, 0), {{907, G().r(28)}, {1062, G().D(.60, -.45)}}, {{907, "triste"}, {1070, "sorri"}}, 907, 1231, Op().U(.61).sem(3));
  static const Ator c2("riso2", V3(1.35, 1.25, 0), {{907, G().r(-28)}, {1070, G().E(-.60, -.45)}}, {{907, "triste"}, {1080, "sorri"}}, 907, 1231, Op().U(.61).sem(5));
  static const Ator c3("xale", V3(-.75, 1.95, 0), {{907, G().r(18)}}, {{907, "triste"}, {1103, "feliz"}}, 907, 1231, Op().U(.60).sem(7));
  static const Ator c4("func", V3(.85, 1.95, 0), {{907, G().D(.55, -.52).r(-18)}}, {{907, "foco"}}, 907, 1231, Op().U(.61).sem(9));
  pinta(Q, q, norton, c1, c2, c3, c4);
  confete(Q, q, 1080, V3(0, 1.3, 2.4), 70, {3.4, 2.2}, 2.5, 4, 130);
  titulo(Q, q, 1062, 1215, "10,000 CITIZENS", V3(0, 1.25, 2.68), 112, "#FFD23E");
}
