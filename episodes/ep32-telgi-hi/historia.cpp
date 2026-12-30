// ep32-telgi-hi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["telgi"] = Personagem(personagem("juiz2"))
      .veste(terno({"#4A7A42", "#325A2C", "#22401E", "#142812"}))
      .usa("coco")
      .comBigode("#3E2C22", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
