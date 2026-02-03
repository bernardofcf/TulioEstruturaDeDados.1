#include <stdio.h>
#include "produto.h"

void cadastrarProduto(Produto *p) {
    printf("Codigo: ");
    scanf("%d", &p->codigo);
    printf("Nome: ");
    scanf(" %[^\n]", p->nome);
    printf("Preco: ");
    scanf("%f", &p->preco);
}

void mostrarProduto(Produto p) {
    printf("\nProduto cadastrado:\n");
    printf("Codigo: %d\nNome: %s\nPreco: %.2f\n",
           p.codigo, p.nome, p.preco);
}
