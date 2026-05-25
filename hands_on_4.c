#include <stdio.h>
#include <math.h>

int main() {
    
    double datos[] = {
        24, 33, 35, 36, 38, 39, 40, 41, 42, 43,
        45, 46, 47, 49, 50, 52, 53, 54, 56, 58,
        60, 61, 63, 65, 67, 70, 72, 74, 76, 78, 79
    };

    int n = sizeof(datos) / sizeof(datos[0]);

    // mínimo y máximo
    double min = datos[0], max = datos[0];
    for (int i = 1; i < n; i++) {
        if (datos[i] < min) min = datos[i];
        if (datos[i] > max) max = datos[i];
    }

    int k = 1 + 3.322 * log10(n);
    if ((1 + 3.322 * log10(n)) > k) {
        k++; 
    }

    // Rango y amplitud
    double rango = max - min;
    double amplitudReal = rango / k;
    int amplitud = (int)ceil(amplitudReal); 

    double limiteInferior[k], limiteSuperior[k], puntoMedio[k];
    int f[k], Fa[k];
    double fr[k], Fra[k], porcentaje[k];

    for (int i = 0; i < k; i++) {
        f[i] = 0;
    }

    // Construir intervalos
    limiteInferior[0] = min;
    limiteSuperior[0] = limiteInferior[0] + amplitud - 1;

    for (int i = 1; i < k; i++) {
        limiteInferior[i] = limiteSuperior[i - 1] + 1;
        limiteSuperior[i] = limiteInferior[i] + amplitud - 1;
    }

    if (limiteSuperior[k - 1] < max) {
        limiteSuperior[k - 1] = max;
    }

    // frecuencia absoluta
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            if (j == k - 1) {
                // Última clase incluye el máximo
                if (datos[i] >= limiteInferior[j] && datos[i] <= limiteSuperior[j]) {
                    f[j]++;
                    break;
                }
            } else {
                if (datos[i] >= limiteInferior[j] && datos[i] <= limiteSuperior[j]) {
                    f[j]++;
                    break;
                }
            }
        }
    }

    // punto medio, Fa, fr, Fra y %
    int acumulada = 0;
    double acumuladaRelativa = 0.0;

    for (int i = 0; i < k; i++) {
        puntoMedio[i] = (limiteInferior[i] + limiteSuperior[i]) / 2.0;

        acumulada += f[i];
        Fa[i] = acumulada;

        fr[i] = (double)f[i] / n;
        acumuladaRelativa += fr[i];
        Fra[i] = acumuladaRelativa;

        porcentaje[i] = fr[i] * 100.0;
    }

    // resultados
    printf("HANDS-ON 4: TABLA DE FRECUENCIAS EXTENDIDA\n\n");
    printf("Numero de datos (n): %d\n", n);
    printf("Valor minimo: %.2f\n", min);
    printf("Valor maximo: %.2f\n", max);
    printf("Rango: %.2f\n", rango);
    printf("Numero de clases (k): %d\n", k);
    printf("Amplitud de clase: %d\n\n", amplitud);

    printf("-------------------------------------------------------------------------------------------------\n");
    printf("Clase\tLimites\t\tf\tXi\t\tFa\tfr\t\tFra\t\t%%\n");
    printf("-------------------------------------------------------------------------------------------------\n");

    for (int i = 0; i < k; i++) {
        printf("%d\t%.0f - %.0f\t%d\t%.2f\t\t%d\t%.4f\t\t%.4f\t\t%.2f%%\n",
               i + 1,
               limiteInferior[i],
               limiteSuperior[i],
               f[i],
               puntoMedio[i],
               Fa[i],
               fr[i],
               Fra[i],
               porcentaje[i]);
    }

    printf("-------------------------------------------------------------------------------------------------\n");

    return 0;
}