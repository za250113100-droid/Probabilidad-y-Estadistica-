#include <stdio.h>

int main() {

    // Dataset
    int nublado_llueve = 7;
    int noNublado_llueve = 3;
    int nublado_noLlueve = 2;
    int noNublado_noLlueve = 6;

    // Totales
    int total = 18;

    int nublado = 9;
    int noNublado = 9;

    int llueve = 10;
    int noLlueve = 8;

    // Probabilidades marginales
    float pA = (float)nublado / total;
    float pB = (float)llueve / total;

    // Probabilidad conjunta
    float pAyB = (float)nublado_llueve / total;

    // Probabilidad condicional
    float pBdadoA = (float)nublado_llueve / nublado;

    // Resultados
    printf("PROBABILIDADES\n\n");

    printf("Marginal:\n");
    printf("P(A) = P(Nublado) = %d/%d = %.4f\n", nublado, total, pA);
    printf("P(B) = P(Llueve) = %d/%d = %.4f\n\n", llueve, total, pB);

    printf("Conjunta:\n");
    printf("P(A y B) = %d/%d = %.4f\n\n",
           nublado_llueve, total, pAyB);

    printf("Condicional:\n");
    printf("P(B|A) = %d/%d = %.4f\n",
           nublado_llueve, nublado, pBdadoA);

    return 0;
}