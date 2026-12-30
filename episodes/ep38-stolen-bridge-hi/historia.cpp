// ep38-stolen-bridge-hi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["pulchor"] = Personagem(personagem("op"))
      .veste(simples({"#B85234", "#923C22", "#6E2A16", "#46180C"}))
      .usa("panama")
      .comBigode("#3A281E", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
