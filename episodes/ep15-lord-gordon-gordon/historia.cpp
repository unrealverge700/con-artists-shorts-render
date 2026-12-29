// ep15-lord-gordon-gordon/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["gordon"] = Personagem(personagem("otis"))
      .veste(terno({"#3E9E6E", "#247A4E", "#1A5C3A", "#0E3822"}))
      .usa("cartola")
      .comBigode("#5A4028", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
