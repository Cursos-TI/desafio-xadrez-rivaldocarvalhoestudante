#include <stdio.h>

// MOVIMENTO RECURSIVO DA TORRE
void moverTorre(int casas) {
   if (casas <= 0) return;

   printf("Direita\n");
   moverTorre(casas - 1); // chama recursivamente
}

// MOVIMENTO RECURSIVO DO BISPO
void moverBispoRecursivo(int casas) {
    if (casas <= 0) return;

    printf("Cima Direita\n");
    moverBispoRecursivo(casas - 1);
}

// BISPO COM LOOPS ANINHADOS
void moverBispoAninhado(int altura, int largura) {
    printf("\nBispo (loops aninhados):\n");

    for (int i = 0; i < altura; i++) {
        printf("Cima\n");
        for (int j = 0; j < largura; j++) {
            printf("Direita\n");
        }
    }
} // <-- FECHAMENTO CORRETO

// MOVIMENTO RECURSIVO DA RAINHA
void moverRainha(int casas) {
    if (casas <= 0) return;

    printf("Esquerda\n");
    moverRainha(casas - 1);
}

// MOVIMENTO COMPLEXO DO CAVALO
void moverCavalo() {
    printf("\nMovimento do Cavalo:\n");

    // movimento em L: 2 cima + 1 direita
    for (int vertical = 0; vertical < 3; vertical++) {

        if (vertical == 2) break; // após 2 movimentos verticais
        printf("Cima\n");

        for (int horizontal = 0; horizontal < 2; horizontal++) {
            if (horizontal == 0) continue;
            printf("Direita\n");
        }
    }
}

// PROGRAMA PRINCIPAL
int main() {

    // TORRE
    printf("Torre (recursividade):\n");
    moverTorre(5);
    printf("\n");

    // BISPO RECURSIVO
    printf("Bispo (recursivo):\n");
    moverBispoRecursivo(4);
    printf("\n");

    // BISPO ANINHADO
    moverBispoAninhado(2, 2);
    printf("\n");

    // RAINHA
    printf("Rainha (recursividade):\n");
    moverRainha(6);
    printf("\n");

    // CAVALO
    moverCavalo();
    printf("\n");

    return 0;
}
