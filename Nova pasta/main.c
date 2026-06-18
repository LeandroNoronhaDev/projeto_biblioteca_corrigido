#include <stdio.h>
#include <string.h>

#include "biblioteca.h"

void menu(){
	
	printf ("========== SISTEMA BIBLIOTECÁRIO ==========");
	
	printf ("\n[1] - CADASTRAR");
	printf ("\n[2] - LISTAR");
	printf ("\n[3] - BUSCAR");
	printf ("\n[4] - EMPRESTAR");
	printf ("\n[5] - DEVOLVER");
	printf ("\n[6] - REMOVER");
	printf ("\n[0] - SAIR DO SISTEMA");
	
	printf ("ESCOLHA UMA OPÇÃO: ");	
	
}

int main(){

    int opcao;

    carregarArquivo();

    do{

        menu();

        scanf("%d", &opcao);

        limparBuffer();

        switch(opcao){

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
                emprestarLivro();
                break;

            case 5:
                devolverLivro();
                break;

            case 6:
                removerLivro();
                break;

            case 0:
                printf("\nEncerrando sistema...\n");
                break;

            default:
                printf("\nOpcao invalida.\n");
        }

    }while(opcao != 0);

    return 0;
}

