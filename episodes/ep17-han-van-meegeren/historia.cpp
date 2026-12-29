// ep17-han-van-meegeren/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["han"] = Personagem(personagem("vinc"))
      .veste(terno({"#8A62C8", "#6842A4", "#4E3080", "#301A52"}))
      .usa("palheta")
      .comBigode("#5A4434", 1.05, "guidao");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
