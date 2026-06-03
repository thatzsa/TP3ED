#include "Compra.h"
#include <iostream>

Compra::Compra() : id(-1), timestamp(0), id_usuario(-1),
                   itens(NULL), num_itens(0) {}

Compra::Compra(int id, int timestamp, int id_usuario,
               ItemCompra* itens, int num_itens)
    : id(id), timestamp(timestamp), id_usuario(id_usuario),
      num_itens(num_itens) {
    // Copia os itens para memoria propria
    this->itens = new ItemCompra[num_itens];
    for (int i = 0; i < num_itens; i++)
        this->itens[i] = itens[i];
}

Compra::~Compra() {
    delete[] itens;
}

void Compra::imprimir() const {
    // Linha 1: dados gerais
    std::cout << "compra " << id
              << " timestamp " << timestamp
              << " usuario "   << id_usuario << "\n";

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
