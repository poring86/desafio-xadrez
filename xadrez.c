#include <stdio.h>

int main() {
    // Simulação de movimentos de peças de xadrez

    // =========================
    // Movimento da Torre
    // =========================
    // A Torre se move em linha reta (horizontal ou vertical)
    // Vamos simular 5 casas para a direita usando 'for'
    int casasTorre = 5;
    printf("Movimento da Torre (5 casas para a direita):\n");
    for(int i = 1; i <= casasTorre; i++) {
        printf("Direita\n");
    }
    printf("\n");

    // =========================
    // Movimento do Bispo
    // =========================
    // O Bispo se move na diagonal
    // Vamos simular 5 casas na diagonal para cima e à direita usando 'while'
    int casasBispo = 5;
    int contadorBispo = 0;
    printf("Movimento do Bispo (5 casas na diagonal para cima e direita):\n");
    while(contadorBispo < casasBispo) {
        printf("Cima, Direita\n");
        contadorBispo++;
    }
    printf("\n");

    // =========================
    // Movimento da Rainha
    // =========================
    // A Rainha se move em todas as direções
    // Vamos simular 8 casas para a esquerda usando 'do-while'
    int casasRainha = 8;
    int contadorRainha = 0;
    printf("Movimento da Rainha (8 casas para a esquerda):\n");
    do {
        printf("Esquerda\n");
        contadorRainha++;
    } while(contadorRainha < casasRainha);
    printf("\n");

    return 0;
}
