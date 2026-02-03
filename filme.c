#include <stdio.h>
#include "filme.h"

void cadastrarFilme(Filme *f) {
    printf("Titulo: ");
    scanf(" %[^\n]", f->titulo);
    printf("Genero: ");
    scanf(" %[^\n]", f->genero);
    printf("Duracao (min): ");
    scanf("%d", &f->duracao);
}

void mostrarFilme(Filme f) {
    printf("\nFilme cadastrado:\n");
    printf("Titulo: %s\nGenero: %s\nDuracao: %d min\n",
           f.titulo, f.genero, f.duracao);
}
