// ep31-natwarlal-hi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["natwar"] = Personagem(personagem("magn"))
      .veste(terno({"#E88A24", "#C46812", "#9A4E0C", "#623006"}))
      .usa("panama")
      .comBigode("#3A281E", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
