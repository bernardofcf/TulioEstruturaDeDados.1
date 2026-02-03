#ifndef CONTA_H
#define CONTA_H

typedef struct {
    int numero;
    char titular[50];
    float saldo;
} Conta;

void cadastrarConta(Conta *c);
void mostrarConta(Conta c);

#endif
