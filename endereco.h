#ifndef ENDERECO_H
#define ENDERECO_H

typedef struct {
    char rua[50];
    int numero;
    char cidade[50];
} Endereco;

void cadastrarEndereco(Endereco *e);
void mostrarEndereco(Endereco e);

#endif
