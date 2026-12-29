// ep28-george-psalmanazar/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["george"] = Personagem(personagem("vinc"))
      .veste(terno({"#8A5A2E", "#68421E", "#4A2E14", "#2E1C0A"}))
      .usa("cartola")
      .comBigode("#7E6240", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
