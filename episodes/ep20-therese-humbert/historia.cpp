// ep20-therese-humbert/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["therese"] = Personagem(personagem("ruiva"))
      .veste(vestido({"#D84E7A", "#B82E5A", "#902046", "#5C102B"}, "#F4E8EE"))
      .usa("coque");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
