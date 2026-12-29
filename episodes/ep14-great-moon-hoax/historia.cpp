// ep14-great-moon-hoax/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["editor"] = Personagem(personagem("leitor2"))
      .veste(terno({"#E86A42", "#C44824", "#9E361A", "#6A200E"}))
      .usa("coco")
      .comBigode("#6A4832", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
