// ep18-yellow-kid-weil/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["weil"] = Personagem(personagem("magn"))
      .veste(terno({"#F2C84B", "#D8A420", "#B08014", "#705008"}))
      .usa("panama")
      .comBigode("#6A4C30", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
