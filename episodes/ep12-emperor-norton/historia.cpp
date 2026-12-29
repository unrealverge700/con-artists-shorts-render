// ep12-emperor-norton/historia.cpp : Register Emperor Norton character (royal blue & gold coat + feathered hat).
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["norton"] = Personagem(personagem("major"))
      .veste(unif({"#4A7CE0", "#2250B8", "#1A3C92", "#102460"}, "#FFD868", "#B82A32"))
      .usa("cartola")
      .comBigode("#CFCACF", 1.18, "morsa");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
