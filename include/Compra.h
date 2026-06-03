#ifndef COMPRA_H
#define COMPRA_H

// Item de uma compra: produto e quantidade comprada nessa compra
struct ItemCompra {
    int id_produto;
    int qtd;
};

struct Compra {
    int        id;
    int        timestamp;
    int        id_usuario;
    ItemCompra* itens;      // array de pares (id_produto, qtd) desta compra
    int        num_itens;

    Compra();
    Compra(int id, int timestamp, int id_usuario,
           ItemCompra* itens, int num_itens);
    ~Compra();

    // Imprime as duas linhas de saída da compra no formato LC
    void imprimir() const;
};

#endif
