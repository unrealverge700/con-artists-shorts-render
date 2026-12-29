// ep22-arthur-ferguson/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["arthur"] = Personagem(personagem("otis"))
      .veste(terno({"#5A6E82", "#3E5064", "#2C3A4A", "#1A2430"}))
      .usa("coco")
      .comBigode("#4A3628", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
