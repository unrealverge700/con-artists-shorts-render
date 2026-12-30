// ep42-stolen-train-engine-hi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["rail"] = Personagem(personagem("op"))
      .veste(simples({"#4A5A6A", "#32404E", "#222C36", "#141A22"}))
      .usa("capazul")
      .comBigode("#3E2C20", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
