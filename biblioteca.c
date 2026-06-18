#include <stdio.h>
#include <string.h>
#include "biblioteca.h"
#include "arquivo.h"

Livro livros[MAX];
int qtd = 0;

void limparBuffer(){
    int c;

    while((c = getchar()) != '\n' && c != EOF);
}

void cadastrarLivro(){

    if(qtd >= MAX){
        printf("Limite de livros atingido!\n");
        return;
    }

    livros[qtd].id = qtd + 1;

    printf("Titulo: ");
    fgets(livros[qtd].titulo, sizeof(livros[qtd].titulo), stdin);
    livros[qtd].titulo[strcspn(livros[qtd].titulo, "\n")] = 0;

    printf("Autor: ");
    fgets(livros[qtd].autor, sizeof(livros[qtd].autor), stdin);
    livros[qtd].autor[strcspn(livros[qtd].autor, "\n")] = 0;

    printf("Ano: ");
    scanf("%d", &livros[qtd].ano);
    limparBuffer();

    livros[qtd].disponivel = 1;

    qtd++;

    salvarArquivo(livros, qtd);

    printf("Livro cadastrado com sucesso!\n");
}

void listarLivros(){

    if(qtd == 0){
        printf("Nenhum livro cadastrado!\n");
        return;
    }

    for(int i = 0; i < qtd; i++){
        printf("\nID: %d\n", livros[i].id);
        printf("Titulo: %s\n", livros[i].titulo);
        printf("Autor: %s\n", livros[i].autor);
        printf("Ano: %d\n", livros[i].ano);
        printf("Disponivel: %s\n",
               livros[i].disponivel ? "Sim" : "Nao");
    }
}

void buscarLivro(){

    char busca[100];

    printf("Digite o titulo: ");
    fgets(busca, sizeof(busca), stdin);
    busca[strcspn(busca, "\n")] = 0;

    for(int i = 0; i < qtd; i++){

        if(strcmp(livros[i].titulo, busca) == 0){

            printf("\nLivro encontrado!\n");
            printf("Titulo: %s\n", livros[i].titulo);
            printf("Autor: %s\n", livros[i].autor);
            return;
        }
    }

    printf("Livro nao encontrado!\n");
}

void removerLivro(){

    int id;

    printf("Digite o ID do livro: ");
    scanf("%d", &id);
    limparBuffer();

    for(int i = 0; i < qtd; i++){

        if(livros[i].id == id){

            for(int j = i; j < qtd - 1; j++){
                livros[j] = livros[j + 1];
            }

            qtd--;

            salvarArquivo(livros, qtd);

            printf("Livro removido!\n");
            return;
        }
    }

    printf("Livro nao encontrado!\n");
}
