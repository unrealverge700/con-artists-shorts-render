// ep43-stolen-pond-hi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["pond"] = Personagem(personagem("marrom2"))
      .veste(terno({"#2E8A9E", "#1E6878", "#144A58", "#0C2E38"}))
      .usa("panama")
      .comBigode("#3C2A20", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
