// ep37-fake-ipl-hi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["umpire"] = Personagem(personagem("dumont"))
      .veste(simples({"#2E88E0", "#1E66B2", "#144A86", "#0C2E56"}))
      .usa("capazul")
      .comBigode("#3A281E", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
