// ep13-charles-ponzi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["ponzi"] = Personagem(personagem("magn"))
      .veste(terno({"#4A86D8", "#245EB8", "#1A468E", "#102B5C"}))
      .usa("cartola")
      .comBigode("#4A3428", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
