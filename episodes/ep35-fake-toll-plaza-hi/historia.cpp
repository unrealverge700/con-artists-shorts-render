// ep35-fake-toll-plaza-hi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["toll"] = Personagem(personagem("trab1"))
      .veste(terno({"#D95A2E", "#B2401A", "#882E10", "#581C08"}))
      .usa("capazul")
      .comBigode("#3E2C20", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
