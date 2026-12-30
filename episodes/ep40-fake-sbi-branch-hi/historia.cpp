// ep40-fake-sbi-branch-hi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["banker"] = Personagem(personagem("magn"))
      .veste(terno({"#2264B8", "#164A8E", "#103468", "#081E40"}))
      .usa("cartola")
      .comBigode("#34241C", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
