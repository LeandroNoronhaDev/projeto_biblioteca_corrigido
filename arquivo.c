#include <stdio.h>
#include "arquivo.h"

void salvarArquivo(Livro l[], int qtd){
    FILE *fp = fopen("livros.txt", "w");

    if(fp == NULL){
        printf("Erro ao abrir arquivo!\n");
        return;
    }

    for(int i = 0; i < qtd; i++){
        fprintf(fp, "%d;%s;%s;%d;%d\n",
                l[i].id,
                l[i].titulo,
                l[i].autor,
                l[i].ano,
                l[i].disponivel);
    }

    fclose(fp);
}

void carregarArquivo(Livro l[], int *qtd){
    FILE *fp = fopen("livros.txt", "r");

    if(fp == NULL){
        return;
    }

    int i = 0;

    while(fscanf(fp, "%d;%99[^;];%99[^;];%d;%d\n",
                  &l[i].id,
                  l[i].titulo,
                  l[i].autor,
                  &l[i].ano,
                  &l[i].disponivel) == 5){

        i++;
    }

    *qtd = i;

    fclose(fp);
}
