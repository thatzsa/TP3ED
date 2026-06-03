#include "Reposicao.h"
#include <iostream>

// ---------------------------------------------------------------------------
// Reposicao
// ---------------------------------------------------------------------------

Reposicao::Reposicao() : id(-1), timestamp(0), itens(NULL), num_itens(0) {}

Reposicao::Reposicao(int id, int timestamp,
                     ItemReposicao* itens, int num_itens)
    : id(id), timestamp(timestamp), num_itens(num_itens) {
    // Copia os itens para memoria propria
    this->itens = new ItemReposicao[num_itens];
    for (int i = 0; i < num_itens; i++)
        this->itens[i] = itens[i];
}

Reposicao::~Reposicao() {
    delete[] itens;
}

void Reposicao::imprimir() const {
    // Linha 1: dados gerais
    std::cout << "reposicao " << id
              << " timestamp " << timestamp << "\n";

    // Linha 2: produtos em ordem crescente de id_produto
    // (os itens ja sao inseridos ordenados pelo Sistema)
    for (int i = 0; i < num_itens; i++) {
        if (i > 0) std::cout << " ";
        std::cout << "produto_" << (i + 1) << " "
                  << itens[i].id_produto << " "
                  << itens[i].qtd;
    }
    std::cout << "\n";
}
