// ep21-cassie-chadwick/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["cassie"] = Personagem(personagem("ruiva"))
      .veste(vestido({"#9C3868", "#7A244E", "#5A1838", "#380E22"}, "#F6EBF0"))
      .usa("coque");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
