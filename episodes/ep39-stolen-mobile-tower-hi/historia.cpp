// ep39-stolen-mobile-tower-hi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["tower"] = Personagem(personagem("vinc"))
      .veste(terno({"#5A6E82", "#3E5064", "#2C3A4A", "#1A2430"}))
      .usa("coco")
      .comBigode("#3C2A20", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
