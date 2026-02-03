#include <stdio.h>
#include "livro.h"

void cadastrarLivro(Livro *l) {
    printf("ISBN: ");
    scanf(" %[^\n]", l->isbn);
    printf("Titulo: ");
    scanf(" %[^\n]", l->titulo);
    printf("Autor: ");
    scanf(" %[^\n]", l->autor);
}

void mostrarLivro(Livro l) {
    printf("\nLivro cadastrado:\n");
    printf("ISBN: %s\nTitulo: %s\nAutor: %s\n",
           l.isbn, l.titulo, l.autor);
}
