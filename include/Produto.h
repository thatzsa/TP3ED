#ifndef PRODUTO_H
#define PRODUTO_H

#include <string>

// Par usuario-quantidade para o historico de compradores do produto
struct UsuarioQtd {
    int id_usuario;
    int qtd_total;
};

// Historico agregado de compradores de um produto:
// mapeia id_usuario -> qtd total comprada
struct HistoricoProduto {
    UsuarioQtd* itens;  // array dinamico de pares (id_usuario, qtd_total)
    int tamanho;
    int capacidade;

    HistoricoProduto();
    ~HistoricoProduto();

    // Adiciona ou acumula quantidade de um usuario no historico
    void adicionar(int id_usuario, int qtd);
};

struct Produto {
    int         id;
    std::string nome;
    double      preco;
    int         qtd;        // quantidade atual em estoque
    std::string categoria;
    std::string marca;
    std::string condicao;

    HistoricoProduto historico; // usuarios que compraram e quantidades totais

    Produto();
    Produto(int id, const std::string& nome, double preco, int qtd,
            const std::string& categoria, const std::string& marca,
            const std::string& condicao);
    ~Produto();

    // Imprime a linha principal do produto no formato LP
    void imprimir() const;
};

#endif
