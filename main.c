#include <stdio.h>
#include "biblioteca.h"
#include "arquivo.h"

int main(){

    int op;

    carregarArquivo(livros, &qtd);

    do{

        printf("\n===== SISTEMA BIBLIOTECARIO =====\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar livros\n");
        printf("3 - Buscar livro\n");
        printf("4 - Remover livro\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");

        scanf("%d", &op);
        limparBuffer();

        switch(op){

            case 1:
                cadastrarLivro();
                break;

            case 2:
                listarLivros();
                break;

            case 3:
                buscarLivro();
                break;

            case 4:
                removerLivro();
                break;

            case 0:
                printf("Encerrando sistema...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    }while(op != 0);

    return 0;
}
