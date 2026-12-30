// ep36-fake-police-station-hi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["thana"] = Personagem(personagem("guarda"))
      .veste(terno({"#C49A52", "#9E7836", "#7A5A24", "#4E3814"}))
      .usa("capazul")
      .comBigode("#38281E", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
