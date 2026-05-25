#include <stdio.h>

int main() {

    int clases = 6;

    double limiteInferior[] = {24, 34, 44, 54, 64, 74};
    double limiteSuperior[] = {33, 43, 53, 63, 73, 83};
    int f[] = {2, 8, 7, 6, 5, 3};

    double xi[6];
    int Fa[6];    

    int n = 0;

    // punto medio y total
    for (int i = 0; i < clases; i++) {
        xi[i] = (limiteInferior[i] + limiteSuperior[i]) / 2.0;
        n += f[i];
    }

    // Fa
    int acum = 0;
    for (int i = 0; i < clases; i++) {
        acum += f[i];
        Fa[i] = acum;
    }

    // MEDIA
    double sum = 0;
    for (int i = 0; i < clases; i++) {
        sum += f[i] * xi[i];
    }

    double media = sum / n;

    // MEDIANA
    int pos = n / 2;
    int claseMediana;

    for (int i = 0; i < clases; i++) {
        if (Fa[i] >= pos) {
            claseMediana = i;
            break;
        }
    }

    double L = limiteInferior[claseMediana];
    int Fa_ant = (claseMediana == 0) ? 0 : Fa[claseMediana - 1];
    int fm = f[claseMediana];
    double A = limiteSuperior[claseMediana] - limiteInferior[claseMediana];

    double mediana = L + ((pos - Fa_ant) / (double)fm) * A;

    // MODA
    int claseModa = 0;

    for (int i = 1; i < clases; i++) {
        if (f[i] > f[claseModa]) {
            claseModa = i;
        }
    }

    double Lm = limiteInferior[claseModa];
    int fm_actual = f[claseModa];
    int f_prev = (claseModa == 0) ? 0 : f[claseModa - 1];
    int f_next = (claseModa == clases - 1) ? 0 : f[claseModa + 1];

    double d1 = fm_actual - f_prev;
    double d2 = fm_actual - f_next;

    double moda = Lm + (d1 / (d1 + d2)) * A;

    // RESULTADOS
    printf("HANDS-ON 5: MEDIDAS DE TENDENCIA CENTRAL\n\n");

    printf("Total de datos (n): %d\n\n", n);

    printf("Media = %.2f\n", media);
    printf("Mediana = %.2f\n", mediana);
    printf("Moda = %.2f\n", moda);

    return 0;
}