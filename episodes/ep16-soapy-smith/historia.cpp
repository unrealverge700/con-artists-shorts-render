// ep16-soapy-smith/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["soapy"] = Personagem(personagem("juiz2"))
      .veste(terno({"#D88A34", "#B86A1A", "#905012", "#5A3008"}))
      .usa("aba")
      .comBigode("#4E3624", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
