#include <stdio.h>

/*
    Desafio: Movimentos de peças de xadrez com recursividade e loops aninhados

    - Torre: 5 casas para a direita (recursiva)
    - Bispo: 5 casas na diagonal (recursiva + loops aninhados)
    - Rainha: 8 casas para a esquerda (recursiva)
    - Cavalo: 2 casas para cima e 1 casa para a direita (loops aninhados)
*/

// -------- FUNÇÃO RECURSIVA DA TORRE --------
void moverTorre(int casas) {
    if (casas == 0) return; // caso base - quando chegar a 0, para
    moverTorre(casas - 1); // chamada recursiva (vai diminuindo até parar)
    printf("Casa %d: Direita\n", casas);
      
}

// -------- FUNÇÃO RECURSIVA + LOOP DO BISPO --------
void moverBispo(int casas) {
    if (casas == 0) return; // caso base
    moverBispo(casas - 1); // chamada recursiva
    // loops aninhados: vertical (i) e horizontal (j)
    for (int i = 0; i < 1; i++) {
        for (int j = 0; j < 1; j++) {
            printf("Casa %d: Cima, Direita\n", casas);
        }
    }

   
}

// -------- FUNÇÃO RECURSIVA DA RAINHA --------
void moverRainha(int casas) {
    if (casas == 0) return;
     moverRainha(casas - 1);
    printf("Casa %d: Esquerda\n", casas);
   
}

// -------- FUNÇÃO COM LOOPS ANINHADOS DO CAVALO --------
void moverCavalo() {
    // duas casas para cima
    for (int i = 1; i <= 2; i++) {
        printf("Casa %d: Cima\n", i);
    }
    // uma casa para a direita (movimento final)
    printf("Casa 3: Direita\n");
}

// -------- FUNÇÃO PRINCIPAL --------
int main() {

    printf("Torre (5 casas para a direita)\n");
    moverTorre(5);
    printf("\n");

    printf("Bispo (5 casas diagonal - cima + direita)\n");
    moverBispo(5);
    printf("\n");

    printf("Rainha (8 casas para a esquerda)\n");
    moverRainha(8);
    printf("\n");

    printf("Cavalo (2 casas para cima e 1 casa para a direita)\n");
    moverCavalo();
    printf("\n");

    return 0;
}