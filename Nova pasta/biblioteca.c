#include <stdio.h>
#include <string.h>
#include <locale.h>

#include "biblioteca.h"

void limparTela(){
}

void limparBuffer(){

    int c;

    while((c = getchar()) != "\n" && c != EOF);
}

void salvarArquivo(){

   
   }

void carregarArquivo(){
    }

void cadastrarLivro(){

    if(qtd >= MAX){

        printf("\nLimite maximo atingido.\n");
        return;
    }

    printf("\n========== CADASTRO DE LIVRO ==========\n");

    	

    printf("Titulo: ");
    fgets(livros[qtd].titulo, 100, stdin);
    livros[qtd].titulo[strcspn(livros[qtd].titulo, "\n")] = '\0';

    printf("Autor: ");
    fgets(livros[qtd].autor, 100, stdin);
    livros[qtd].autor[strcspn(livros[qtd].autor, "\n")] = '\0';

    printf("Ano: ");
    scanf("%d", &livros[qtd].ano);

    limparBuffer();

    livros[qtd].disponivel = 1;

    qtd++;

    salvarArquivo();

    printf("\nLivro cadastrado com sucesso!\n");
}

void listarLivros(){

    int i;

    printf("\n========== LISTA DE LIVROS ==========\n");

    if(qtd == 0){

        printf("\nNenhum livro cadastrado.\n");
        return;
    }

    for(i = 0; i < qtd; i++){

        printf("\nID: %d\n", livros[i].id);
        printf("Titulo: %s\n", livros[i].titulo);
        printf("Autor: %s\n", livros[i].autor);
        printf("Ano: %d\n", livros[i].ano);

        if(livros[i].disponivel){

            printf("Status: Disponivel\n");

        }else{

            printf("Status: Emprestado\n");
        }
    }
}

void buscarLivro(){

    char busca[100];
    int i;
    int encontrado = 0;

    printf("\nDigite o titulo do livro: ");
    fgets(busca, 100, stdin);

    busca[strcspn(busca, "\n")] = '\0';

    for(i = 0; i < qtd; i++){

        if(strstr(livros[i].titulo, busca)){

            printf("\nLivro encontrado!\n");

            printf("ID: %d\n", livros[i].id);
            printf("Titulo: %s\n", livros[i].titulo);
            printf("Autor: %s\n", livros[i].autor);
            printf("Ano: %d\n", livros[i].ano);

            if(livros[i].disponivel){

                printf("Status: Disponivel\n");

            }else{

                printf("Status: Emprestado\n");
            }

            encontrado = 1;
        }
    }

    if(!encontrado){

        printf("\nLivro nao encontrado.\n");
    }
}

void emprestarLivro(){

    int id;
    int i;

    printf("\nDigite o ID do livro: ");
    scanf("%d", &id);

    limparBuffer();

    for(i = 0; i < qtd; i++){

        if(livros[i].id == id){

            if(livros[i].disponivel){

                livros[i].disponivel = 0;

                salvarArquivo();

                printf("\nLivro emprestado com sucesso!\n");

            }else{

                printf("\nLivro ja esta emprestado.\n");
            }

            return;
        }
    }

    printf("\nLivro nao encontrado.\n");
}

void devolverLivro(){

    int id;
    int i;

    printf("\nDigite o ID do livro: ");
    scanf("%d", &id);

    limparBuffer();

    for(i = 0; i < qtd; i++){

        if(livros[i].id == id){

            livros[i].disponivel = 1;

            salvarArquivo();

            printf("\nLivro devolvido com sucesso!\n");

            return;
        }
    }

    printf("\nLivro nao encontrado.\n");
}

void removerLivro(){

    int id;
    int i;
    int j;

    printf("\nDigite o ID do livro para remover: ");
    scanf("%d", &id);

    limparBuffer();

    for(i = 0; i < qtd; i++){

        if(livros[i].id == id){

            for(j = i; j < qtd - 1; j++){

                livros[j] = livros[j + 1];
            }

            qtd--;

            salvarArquivo();

            printf("\nLivro removido com sucesso!\n");

            return;
        }
    }

    printf("\nLivro nao encontrado.\n");
}
