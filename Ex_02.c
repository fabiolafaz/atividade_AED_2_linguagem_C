/*2) Escreva um programa que
leia o nome de um arquivo de texto informado pelo usuário e
conte quantas linhas esse arquivo possui.
Ao final, exiba na tela o número total de linhas.*/
#include <stdio.h>
#include <stdlib.h> // Para exit()

void main() {
    char nomeArquivo[100];
    FILE *arquivo;

    int c; // IMPORTANTE: Deve ser 'int' para fgetc()
    int totalLinhas = 0;

    // Variável para rastrear o último caractere lido
    // Inicializamos com '\n' para lidar com arquivos vazios
    int ultimoChar = '\n';

    // 1. Solicita o nome do arquivo
    printf("Digite o nome do arquivo de texto: ");
    scanf("%99s", nomeArquivo);

    // 2. Tenta abrir o arquivo
    arquivo = fopen(nomeArquivo, "r");

    // 3. Verifica se o arquivo foi aberto
    if (arquivo == NULL) {
        printf("Erro: Não foi possível abrir o arquivo '%s'.\n", nomeArquivo);
        perror("Detalhe do erro");
        exit(1);
    }

    // 4. Lê o arquivo caractere por caractere
    // fgetc() lê um caractere e o retorna como um 'int'.
    // Quando chega ao fim do arquivo, retorna EOF (End Of File).
    while ((c = fgetc(arquivo)) != EOF) {

        // Se o caractere atual for uma nova linha...
        if (c == '\n') {
            totalLinhas++; // ...incrementamos o contador
        }

        // Atualiza o último caractere lido
        ultimoChar = c;
    }

    // 5. Fecha o arquivo
    fclose(arquivo);

    // 6. TRATAMENTO DE CASO ESPECIAL:
    // Se o arquivo terminou, mas o último caractere NÃO era
    // uma quebra de linha (ex: "arquivo sem \n no final"),
    // ainda assim contamos como uma linha (se o arquivo não estiver vazio).
    if (ultimoChar != '\n') {
        // Isso só acontece se o arquivo não estiver vazio E
        // não terminar com uma quebra de linha.
        totalLinhas++;
    }

    // 7. Exibe o resultado
    printf("\nO arquivo '%s' possui %d linhas.\n", nomeArquivo, totalLinhas);
}
