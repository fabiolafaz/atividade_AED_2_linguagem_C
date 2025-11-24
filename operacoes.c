#include <stdio.h>
#include <stdlib.h>
#include "computador.h"

void leitorDados (dados v[]){
    int i;
    FILE * arquivo;

    arquivo = fopen("computadores.txt", "w");

    if (arquivo == NULL){
        printf("Erro ao abrir arquivo!");
        exit(1);
    }

    printf("======LEITURA DE DADOS======\n");
    for (i=0; i<5; i++){
        printf("\nComputador %d\n", i+1);
        printf("No de processadores: ");
        scanf("%d", &v[i].qtdProc);
        printf("Preco: ");
        scanf("%f", &v[i].preco);

        fprintf(arquivo, "%d %.2f\n", v[i].qtdProc, v[i].preco);
    }
    fclose(arquivo);
    printf("\nDados salvos com sucesso!\n");
}

void imprimirDados(dados v[]){
    int i;
    FILE *arquivo;

    arquivo = fopen("computadores.txt", "r");

    if(arquivo == NULL){
        printf("\nErro ao abrir arquivo!");
        return;
    }

    printf("\n========DADOS DO ARQUIVO=========\n");
    for (i=0; i<5; i++){
        fscanf(arquivo, "%d %f", &v[i].qtdProc, &v[i].preco);
        printf("\n%d processadores = R$ %.2f ", v[i].qtdProc, v[i].preco);

    }
    fclose(arquivo);
}
