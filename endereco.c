#include <stdio.h>
#include "endereco.h"

void cadastrarEndereco(Endereco *e) {
    printf("Rua: ");
    scanf(" %[^\n]", e->rua);
    printf("Numero: ");
    scanf("%d", &e->numero);
    printf("Cidade: ");
    scanf(" %[^\n]", e->cidade);
}

void mostrarEndereco(Endereco e) {
    printf("\nEndereco cadastrado:\n");
    printf("Rua: %s\nNumero: %d\nCidade: %s\n",
           e.rua, e.numero, e.cidade);
}
