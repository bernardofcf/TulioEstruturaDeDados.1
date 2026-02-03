#include <stdio.h>
#include "aluno.h"

void cadastrarAluno(Aluno *a) {
    printf("ID: ");
    scanf("%d", &a->id);
    printf("Nome: ");
    scanf(" %[^\n]", a->nome);
    printf("Nota 1: ");
    scanf("%f", &a->nota1);
    printf("Nota 2: ");
    scanf("%f", &a->nota2);
}

void mostrarAluno(Aluno a) {
    float media = (a.nota1 + a.nota2) / 2;
    printf("\nAluno cadastrado:\n");
    printf("Nome: %s\nMedia: %.2f\n", a.nome, media);
}
