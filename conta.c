#include <stdio.h>
#include "conta.h"

void cadastrarConta(Conta *c) {
    printf("Numero: ");
    scanf("%d", &c->numero);
    printf("Titular: ");
    scanf(" %[^\n]", c->titular);
    printf("Saldo: ");
    scanf("%f", &c->saldo);
}

void mostrarConta(Conta c) {
    printf("\nConta cadastrada:\n");
    printf("Numero: %d\nTitular: %s\nSaldo: %.2f\n",
           c.numero, c.titular, c.saldo);
}
