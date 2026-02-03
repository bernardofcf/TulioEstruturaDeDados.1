#include <stdio.h>
#include "cliente.h"

void cadastrarCliente(Cliente *c) {
    printf("ID: ");
    scanf("%d", &c->id);
    printf("Nome: ");
    scanf(" %[^\n]", c->nome);
    printf("Telefone: ");
    scanf(" %[^\n]", c->telefone);
}

void mostrarCliente(Cliente c) {
    printf("\nCliente cadastrado:\n");
    printf("ID: %d\nNome: %s\nTelefone: %s\n",
           c.id, c.nome, c.telefone);
}
