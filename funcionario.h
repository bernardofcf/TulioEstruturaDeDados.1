#ifndef FUNCIONARIO_H
#define FUNCIONARIO_H

typedef struct {
    int matricula;
    char nome[50];
    float salario;
} Funcionario;

void cadastrarFuncionario(Funcionario *f);
void mostrarFuncionario(Funcionario f);

#endif
