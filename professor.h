#ifndef PROFESSOR_H
#define PROFESSOR_H

typedef struct {
    int id;
    char nome[50];
    float salario;
} Professor;

void cadastrarProfessor(Professor *p);
void mostrarProfessor(Professor p);

#endif
