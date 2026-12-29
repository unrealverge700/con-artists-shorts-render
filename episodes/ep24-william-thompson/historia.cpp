// ep24-william-thompson/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["bill"] = Personagem(personagem("magn"))
      .veste(terno({"#6E4A36", "#503424", "#382218", "#22140E"}))
      .usa("cartola")
      .comBigode("#3E2C20", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
