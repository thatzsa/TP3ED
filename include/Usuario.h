#ifndef USUARIO_H
#define USUARIO_H

#include <string>

// Par produto-quantidade para o historico de compras do usuario
struct ProdutoQtd {
    int id_produto;
    int qtd_total;
};

// Historico agregado de compras de um usuario:
// mapeia id_produto -> qtd total comprada
struct HistoricoUsuario {
    ProdutoQtd* itens;  // array dinamico de pares (id_produto, qtd_total)
    int tamanho;
    int capacidade;

    HistoricoUsuario();
    ~HistoricoUsuario();

    // Adiciona ou acumula quantidade de um produto no historico
    void adicionar(int id_produto, int qtd);
};

struct Usuario {
    int         id;
    std::string nome;
    int         idade;
    std::string cidade;
    std::string estado;
    std::string nacionalidade;

    HistoricoUsuario historico; // produtos comprados e quantidades totais

    Usuario();
    Usuario(int id, const std::string& nome, int idade,
            const std::string& cidade, const std::string& estado,
            const std::string& nacionalidade);
    ~Usuario();

    // Imprime a linha principal do usuario no formato LU
    // resultado_i ja foi impresso pelo chamador
    void imprimir() const;
};

#endif
