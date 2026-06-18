#include <stdio.h>

#include "arquivo.h"

void salvarArquivo(struct Livro l[], int qtd){

    FILE *arquivo;

    int i;

    arquivo = fopen("livros.txt", "w");

    if(arquivo == NULL){

        printf("\nErro ao salvar arquivo!\n");
        return;
    }

    for(i = 0; i < qtd; i++){

        fprintf(
            arquivo,
            "%d;%s;%s;%d;%d\n",
            l[i].id,
            l[i].titulo,
            l[i].autor,
            l[i].ano,
            l[i].disponivel,
        );
    }

    fclose(arquivo);

    printf("\nDados salvos!\n");
}

void carregarArquivo(struct Livro l[], int *qtd){

    FILE *arquivo;

    arquivo = fopen("livros.txt", "r");

    if(arquivo == NULL){

        return;
    }

    while(
        fscanf(
            arquivo,
            "%d;%s;%s;%d;%d\n",
            l[i].id,
            l[i].titulo,
            l[i].autor,
            l[i].ano,
            l[i].disponivel,
            
        ) == 4
    ){

        (*qtd)++;
    }

    fclose(arquivo);
}
