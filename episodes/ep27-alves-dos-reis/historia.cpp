// ep27-alves-dos-reis/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["reis"] = Personagem(personagem("magn"))
      .veste(terno({"#2E5E9E", "#1E467A", "#143058", "#0A1C36"}))
      .usa("panama")
      .comBigode("#4A362A", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
