// ep29-gert-postel/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["postel"] = Personagem(personagem("otis"))
      .veste(simples({"#F2F4F8", "#DCE2EC", "#B4C0D2", "#7E8CA4"}))
      .usa("coco")
      .comBigode("#523C2C", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
