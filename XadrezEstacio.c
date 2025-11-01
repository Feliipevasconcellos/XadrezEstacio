#include <stdio.h>

// -------------------------------------
// Função recursiva para a Torre
// Move-se em linha reta horizontal (5 casas para a direita)
// -------------------------------------
void moverTorre(int casas) {
    if (casas == 0) {
        return; // condição de parada
    }
    printf("Direita\n");
    moverTorre(casas - 1); // chamada recursiva
}

// -------------------------------------
// Função recursiva + loops aninhados para o Bispo
// Move-se em diagonal (5 casas para cima e à direita)
// Loop externo: vertical (cima), interno: horizontal (direita)
// -------------------------------------
void moverBispo(int casas) {
    if (casas == 0) {
        return; // condição de parada
    }

    // Simulando movimento diagonal com dois loops aninhados
    for (int v = 1; v <= 1; v++) { // movimento vertical (cima)
        for (int h = 1; h <= 1; h++) { // movimento horizontal (direita)
            printf("Cima Direita\n");
        }
    }

    moverBispo(casas - 1); // chamada recursiva
}

// -------------------------------------
// Função recursiva para a Rainha
// Move-se 8 casas para a esquerda
// -------------------------------------
void moverRainha(int casas) {
    if (casas == 0) {
        return; // condição de parada
    }
    printf("Esquerda\n");
    moverRainha(casas - 1); // chamada recursiva
}

// -------------------------------------
// Movimento do Cavalo (loops complexos)
// Agora: 2 casas para cima + 1 para a direita
// Usando for + while com múltiplas variáveis
// -------------------------------------
void moverCavalo() {
    int movVertical = 2;   // número de passos para cima
    int movHorizontal = 1; // número de passos para direita

    printf("Movimento do Cavalo:\n");

    // Loop para o movimento vertical
    for (int i = 1, j = movVertical; i <= movVertical && j > 0; i++, j--) {
        printf("Cima\n");

        // condição de controle especial
        if (i == movVertical) {
            // movimento horizontal (direita) com while
            int k = 1;
            while (k <= movHorizontal) {
                if (k == 1) {
                    printf("Direita\n");
                } else {
                    // caso tivesse mais movimentos, controlaria aqui
                    break;
                }
                k++;
            }
        }
    }
}

int main() {
    // -------------------------------
    // Movimento da Torre (recursão)
    // -------------------------------
    int casasTorre = 5;
    printf("Movimento da Torre:\n");
    moverTorre(casasTorre);

    // -------------------------------
    // Movimento do Bispo (recursão + loops aninhados)
    // -------------------------------
    int casasBispo = 5;
    printf("\nMovimento do Bispo:\n");
    moverBispo(casasBispo);

    // -------------------------------
    // Movimento da Rainha (recursão)
    // -------------------------------
    int casasRainha = 8;
    printf("\nMovimento da Rainha:\n");
    moverRainha(casasRainha);

    // -------------------------------
    // Movimento do Cavalo (loops complexos)
    // -------------------------------
    printf("\n");
    moverCavalo();

    return 0;
}