#include <stdio.h>

#define TAMANHO_TABULEIRO 8

int main() {
  char tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO];

  // Inicializa o tabuleiro com espaços vazios
  for (int i = 0; i < TAMANHO_TABULEIRO; i++) {
    for (int j = 0; j < TAMANHO_TABULEIRO; j++) {
      tabuleiro[i][j] = ' ';
    }
  }

  // Coloca as peças iniciais (exemplo)
  tabuleiro[0][0] = 'T'; // Torre branca
  tabuleiro[0][7] = 'T'; // Torre branca
  tabuleiro[1][1] = 'P'; // Peão branco
  // ... (colocar as outras peças)

  // Imprime o tabuleiro
  for (int i = 0; i < TAMANHO_TABULEIRO; i++) {
    for (int j = 0; j < TAMANHO_TABULEIRO; j++) {
      printf("|%c", tabuleiro[i][j]);
    }
    printf("|\n");
  }

  return 0;
}
