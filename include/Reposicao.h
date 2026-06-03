#ifndef REPOSICAO_H
#define REPOSICAO_H

// Item de uma reposicao: produto e quantidade reposta nessa reposicao
struct ItemReposicao {
    int id_produto;
    int qtd;
};

struct Reposicao {
    int           id;
    int           timestamp;
    ItemReposicao* itens;    // array de pares (id_produto, qtd) desta reposicao
    int           num_itens;

    Reposicao();
    Reposicao(int id, int timestamp,
              ItemReposicao* itens, int num_itens);
    ~Reposicao();

    // Imprime as duas linhas de saída da reposicao no formato LR
    void imprimir() const;
};

#endif
