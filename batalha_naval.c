#include <stdio.h>

#define LINHA 10
#define COLUNA 10

int main()
{
    // Rótulos das colunas (A–J) exibidos no cabeçalho
    char linha[COLUNA] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J'};
    // Rótulos das linhas (1–10) exibidos na lateral esquerda
    int coluna[LINHA] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    // Criando o tabuleiro 10x10
    int tabuleiro[LINHA][COLUNA];
    for (int i = 0; i < LINHA; i++)
    {
        for (int j = 0; j < COLUNA; j++)
        {
            // Inicializa todas as posições com 0 (vazio)
            tabuleiro[i][j] = 0;
        }
    }

    // Posicionando os navios (tamanho 3, representados pelo número 3)
    // Navio horizontal: linha 3 (índice 2), colunas D-F (índices 3-5)
    tabuleiro[2][3] = 3;
    tabuleiro[2][4] = 3;
    tabuleiro[2][5] = 3;

    // Navio vertical: coluna G (índice 6), linhas 6-8 (índices 5-7)
    tabuleiro[5][6] = 3;
    tabuleiro[6][6] = 3;
    tabuleiro[7][6] = 3;

    // Exibindo o tabuleiro
    // Cabeçalho com as letras das colunas
    printf("   "); // Espaço para alinhar com os números das linhas
    for (int j = 0; j < COLUNA; j++)
    {
        printf(" %c", linha[j]);
    }
    printf("\n");

    // Linhas do tabuleiro com números à esquerda
    for (int i = 0; i < LINHA; i++)
    {
        // Imprime o número da linha alinhado à direita (largura 2)
        printf("%2d ", coluna[i]);
        for (int j = 0; j < COLUNA; j++)
        {
            // Imprime o conteúdo da célula com espaço antes
            printf(" %d", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}