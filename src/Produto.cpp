#include "Produto.h"
#include <iostream>
#include <iomanip>

// ---------------------------------------------------------------------------
// HistoricoProduto
// ---------------------------------------------------------------------------

HistoricoProduto::HistoricoProduto() : itens(NULL), tamanho(0), capacidade(0) {}

HistoricoProduto::~HistoricoProduto() {
    delete[] itens;
}

void HistoricoProduto::adicionar(int id_usuario, int qtd) {
    // Busca linear: verifica se o usuario ja existe no historico
    for (int i = 0; i < tamanho; i++) {
        if (itens[i].id_usuario == id_usuario) {
            itens[i].qtd_total += qtd;
            return;
        }
    }

    // Usuario novo: expande o array se necessario
    if (tamanho == capacidade) {
        int nova_cap = (capacidade == 0) ? 4 : capacidade * 2;
        UsuarioQtd* novo = new UsuarioQtd[nova_cap];
        for (int i = 0; i < tamanho; i++)
            novo[i] = itens[i];
        delete[] itens;
        itens = novo;
        capacidade = nova_cap;
    }

    // Insere mantendo ordem crescente de id_usuario
    int pos = tamanho;
    while (pos > 0 && itens[pos - 1].id_usuario > id_usuario) {
        itens[pos] = itens[pos - 1];
        pos--;
    }
    itens[pos].id_usuario = id_usuario;
    itens[pos].qtd_total  = qtd;
    tamanho++;
}

// ---------------------------------------------------------------------------
// Produto
// ---------------------------------------------------------------------------

Produto::Produto() : id(-1), preco(0.0), qtd(0) {}

Produto::Produto(int id, const std::string& nome, double preco, int qtd,
                 const std::string& categoria, const std::string& marca,
                 const std::string& condicao)
    : id(id), nome(nome), preco(preco), qtd(qtd),
      categoria(categoria), marca(marca), condicao(condicao) {}

Produto::~Produto() {}

void Produto::imprimir() const {
    std::cout << "produto " << id << " " << nome << " "
              << std::fixed << std::setprecision(2) << preco << " "
              << qtd << " " << categoria << " " << marca << " " << condicao;
}
