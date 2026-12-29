// ep26-james-reavis/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["baron"] = Personagem(personagem("juiz2"))
      .veste(terno({"#7A2E2E", "#5A1E1E", "#401414", "#280A0A"}))
      .usa("aba")
      .comBigode("#443024", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
