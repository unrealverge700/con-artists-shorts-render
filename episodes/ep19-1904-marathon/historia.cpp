// ep19-1904-marathon/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["runner"] = Personagem(personagem("dumont"))
      .veste(simples({"#FFFFFF", "#E8EDF4", "#C4CEDC", "#8896AC"}))
      .usa("capazul");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
