#include "Usuario.h"
#include <iostream>
#include <iomanip>

// ---------------------------------------------------------------------------
// HistoricoUsuario
// ---------------------------------------------------------------------------

HistoricoUsuario::HistoricoUsuario() : itens(NULL), tamanho(0), capacidade(0) {}

HistoricoUsuario::~HistoricoUsuario() {
    delete[] itens;
}

void HistoricoUsuario::adicionar(int id_produto, int qtd) {
    // Busca linear: verifica se o produto ja existe no historico
    for (int i = 0; i < tamanho; i++) {
        if (itens[i].id_produto == id_produto) {
            itens[i].qtd_total += qtd;
            return;
        }
    }

    // Produto novo: expande o array se necessario
    if (tamanho == capacidade) {
        int nova_cap = (capacidade == 0) ? 4 : capacidade * 2;
        ProdutoQtd* novo = new ProdutoQtd[nova_cap];
        for (int i = 0; i < tamanho; i++)
            novo[i] = itens[i];
        delete[] itens;
        itens = novo;
        capacidade = nova_cap;
    }

    // Insere mantendo ordem crescente de id_produto
    int pos = tamanho;
    while (pos > 0 && itens[pos - 1].id_produto > id_produto) {
        itens[pos] = itens[pos - 1];
        pos--;
    }
    itens[pos].id_produto = id_produto;
    itens[pos].qtd_total  = qtd;
    tamanho++;
}

// ---------------------------------------------------------------------------
// Usuario
// ---------------------------------------------------------------------------

Usuario::Usuario() : id(-1), idade(0) {}

Usuario::Usuario(int id, const std::string& nome, int idade,
                 const std::string& cidade, const std::string& estado,
                 const std::string& nacionalidade)
    : id(id), nome(nome), idade(idade),
      cidade(cidade), estado(estado), nacionalidade(nacionalidade) {}

Usuario::~Usuario() {}

void Usuario::imprimir() const {
    std::cout << "usuario " << id << " " << nome << " " << idade
              << " " << cidade << " " << estado << " " << nacionalidade;
}
