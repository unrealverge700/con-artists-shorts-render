// ep25-mary-toft/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["mary"] = Personagem(personagem("ruiva"))
      .veste(vestido({"#C47E3E", "#9E6028", "#78461C", "#4E2C10"}, "#F4EFE6"))
      .usa("coque");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
