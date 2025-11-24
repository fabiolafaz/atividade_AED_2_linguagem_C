/*Altere o código da questão 6 da prova para que os dados dos computadores sejam armazenados e lidos em um arquivo texto.
Questão 6:
Escreva um programam em linguagem C para gerenciar dados dos computadores usando Tipos Abstratos de Dados
Deve-se armazenar quantidade de processadores e preço
Essa estrutura de dados e as funçoes relacionadas a ela devem ficar em um arquivo chamado "computador.h"
deverão ser declaradas 2 funções:
  >uma para ler os dados de 5 computadores e armazená-los em um vetor
  >outra para percorrer o vetor preenchido e imprimir todos os dados dos computadores cadastrados*/

#include <stdio.h>
#include <stdlib.h>
#include "computador.h"

void main(){
    dados v[5];


leitorDados(v);
imprimirDados(v);
}

