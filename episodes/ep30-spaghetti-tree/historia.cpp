// ep30-spaghetti-tree/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["anchor"] = Personagem(personagem("dumont"))
      .veste(terno({"#3E6A52", "#2A4E3A", "#1C3628", "#102018"}))
      .usa("coco")
      .comBigode("#4C3828", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
