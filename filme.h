#ifndef FILME_H
#define FILME_H

typedef struct {
    char titulo[50];
    char genero[30];
    int duracao;
} Filme;

void cadastrarFilme(Filme *f);
void mostrarFilme(Filme f);

#endif
