#include <stdio.h>
#include "funcionario.h"

void cadastrarFuncionario(Funcionario *f) {
    printf("Matricula: ");
    scanf("%d", &f->matricula);
    printf("Nome: ");
    scanf(" %[^\n]", f->nome);
    printf("Salario: ");
    scanf("%f", &f->salario);
}

void mostrarFuncionario(Funcionario f) {
    printf("\nFuncionario cadastrado:\n");
    printf("Matricula: %d\nNome: %s\nSalario: %.2f\n",
           f.matricula, f.nome, f.salario);
}
