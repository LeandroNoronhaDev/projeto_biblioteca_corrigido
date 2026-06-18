#ifndef BIBLIOTECA_H
#define BIBLIOTECA_H

#define MAX 100

typedef struct{
    int id;
    char titulo[100];
    char autor[100];
    int ano;
    int disponivel;
} Livro;

extern Livro livros[MAX];
extern int qtd;

void limparBuffer();
void cadastrarLivro();
void listarLivros();
void buscarLivro();
void removerLivro();

#endif
