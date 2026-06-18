#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

#define MAX 100

typedef struct{
    int id;
    char titulo[100];
    char autor[100];
    int ano;
    int disponivel;
}Livro;

Livro livros[MAX];
int qtd = 0;

void menu ();

void cadastrarLivro();

void listarLivro();

char buscarLivro();

void emprestarLivro();

void devolverLivro();

void removerlivro();

void salvaraArquivo();

void carregarArquivo();

void limparTela();

void pausar();


#endif

