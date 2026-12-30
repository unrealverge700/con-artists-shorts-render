// ep41-monkey-man-delhi-hi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["delhi"] = Personagem(personagem("leitor2"))
      .veste(simples({"#68448C", "#4E306E", "#382052", "#221234"}))
      .usa("aba")
      .comBigode("#34241C", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
