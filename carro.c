#include <stdio.h>
#include "carro.h"

void cadastrarCarro(Carro *c) {
    printf("Placa: ");
    scanf(" %[^\n]", c->placa);
    printf("Modelo: ");
    scanf(" %[^\n]", c->modelo);
    printf("Ano: ");
    scanf("%d", &c->ano);
}

void mostrarCarro(Carro c) {
    printf("\nCarro cadastrado:\n");
    printf("Placa: %s\nModelo: %s\nAno: %d\n",
           c.placa, c.modelo, c.ano);
}
