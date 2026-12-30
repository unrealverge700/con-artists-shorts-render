// ep34-ramar-pillai-hi/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["ramar"] = Personagem(personagem("dumont"))
      .veste(simples({"#3FA868", "#2B844E", "#1E6238", "#103C22"}))
      .usa("palheta")
      .comBigode("#3A281E", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
