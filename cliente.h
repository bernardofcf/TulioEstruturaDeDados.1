#ifndef CLIENTE_H
#define CLIENTE_H

typedef struct {
    int id;
    char nome[50];
    char telefone[20];
} Cliente;

void cadastrarCliente(Cliente *c);
void mostrarCliente(Cliente c);

#endif
