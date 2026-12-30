// ep33-harshad-mehta-hi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["harshad"] = Personagem(personagem("otis"))
      .veste(terno({"#2C6CB8", "#1C4E90", "#14386A", "#0C2244"}))
      .usa("cartola")
      .comBigode("#34241C", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
