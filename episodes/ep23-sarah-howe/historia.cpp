// ep23-sarah-howe/historia.cpp
#include "historia.hpp"
#include "plano.hpp"
#include "som.hpp"
Historia historia() {
  EL()["sarah"] = Personagem(personagem("ruiva"))
      .veste(vestido({"#2E7A74", "#1E5E5A", "#144440", "#0C2A28"}, "#EAF4F2"))
      .usa("coque");
  return {.nq = NQ, .clipes = cenas(), .emendas = trocas(), .som = audio::som};
}
