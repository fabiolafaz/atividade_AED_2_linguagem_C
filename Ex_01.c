/*1) Escreva um programa que:
a) Leia o nome de cinco pessoas e armazene-os em um vetor.
b) Grave todos os nomes no arquivo pessoas.txt, um por linha.
c) Em seguida, leia novamente o arquivo pessoas.txt e exiba os nomes na tela.*/
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void main (){
    FILE *arquivo;
    char nome[5][50];

    for(int i = 0; i < 5; i++){
    printf("\nDigite o %do nome: ", i+1);
    fgets(nome[i], 50, stdin);
    nome[i][strcspn(nome[i], "\n")] = '\0';//limpar\n
    }
    arquivo = fopen("pessoas.txt", "w");// w write

    if (arquivo == NULL){
        printf("Erro ao criar arquivo!");
    }else{
        for(int i = 0; i < 5; i++){
            fprintf(arquivo, "\n%s", nome[i]);
        }
        fclose(arquivo);

        arquivo = fopen("pessoas.txt", "r"); //r read
        printf("\nNomes no arquivo: ");
        char nomesArquivo[50];

        while(fgets(nomesArquivo, 50, arquivo) !=NULL){
            printf("\n%s", nomesArquivo);
        }
    }
}
