#include <stdio.h>
#include <stdlib.h>

#include "professor.h"
#include "produto.h"
#include "livro.h"
#include "cliente.h"
#include "funcionario.h"
#include "carro.h"
#include "conta.h"
#include "endereco.h"
#include "filme.h"
#include "aluno.h"

int main() {

    int opcao;

    do {
        printf("\n===== MENU =====\n");
        printf("1  - Cadastrar Professor\n");
        printf("2  - Cadastrar Produto\n");
        printf("3  - Cadastrar Livro\n");
        printf("4  - Cadastrar Cliente\n");
        printf("5  - Cadastrar Funcionario\n");
        printf("6  - Cadastrar Carro\n");
        printf("7  - Cadastrar Conta Bancaria\n");
        printf("8  - Cadastrar Endereco\n");
        printf("9  - Cadastrar Filme\n");
        printf("10 - Cadastrar Aluno\n");
        printf("0  - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        system("cls"); // Windows

        switch (opcao) {

            case 1: {
                Professor p;
                cadastrarProfessor(&p);
                mostrarProfessor(p);
                break;
            }

            case 2: {
                Produto p;
                cadastrarProduto(&p);
                mostrarProduto(p);
                break;
            }

            case 3: {
                Livro l;
                cadastrarLivro(&l);
                mostrarLivro(l);
                break;
            }

            case 4: {
                Cliente c;
                cadastrarCliente(&c);
                mostrarCliente(c);
                break;
            }

            case 5: {
                Funcionario f;
                cadastrarFuncionario(&f);
                mostrarFuncionario(f);
                break;
            }

            case 6: {
                Carro c;
                cadastrarCarro(&c);
                mostrarCarro(c);
                break;
            }

            case 7: {
                Conta c;
                cadastrarConta(&c);
                mostrarConta(c);
                break;
            }

            case 8: {
                Endereco e;
                cadastrarEndereco(&e);
                mostrarEndereco(e);
                break;
            }

            case 9: {
                Filme f;
                cadastrarFilme(&f);
                mostrarFilme(f);
                break;
            }

            case 10: {
                Aluno a;
                cadastrarAluno(&a);
                mostrarAluno(a);
                break;
            }

            case 0:
                printf("Encerrando o programa...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

        if (opcao != 0) {
            printf("\nPressione ENTER para voltar ao menu...");
            getchar();
            getchar();
            system("cls");
        }

    } while (opcao != 0);

    return 0;
}
