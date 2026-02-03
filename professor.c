#include <stdio.h>
#include "professor.h"

void cadastrarProfessor(Professor *p) {
    printf("ID: ");
    scanf("%d", &p->id);
    printf("Nome: ");
    scanf(" %[^\n]", p->nome);
    printf("Salario: ");
    scanf("%f", &p->salario);
}

void mostrarProfessor(Professor p) {
    printf("\nProfessor cadastrado:\n");
    printf("ID: %d\nNome: %s\nSalario: %.2f\n",
           p.id, p.nome, p.salario);
}
