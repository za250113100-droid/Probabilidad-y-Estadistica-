#include <stdio.h>

int main() {

    double x[] = {23, 26, 30, 34, 43, 48, 52, 57, 58};
    double y[] = {651, 762, 856, 1063, 1190, 1298, 1421, 1440, 1518};

    int n = sizeof(x) / sizeof(x[0]);

    double sumX = 0, sumY = 0, sumXY = 0, sumX2 = 0;
    double B0, B1;

    // sumatorias
    for (int i = 0; i < n; i++) {
        sumX += x[i];
        sumY += y[i];
        sumXY += x[i] * y[i];
        sumX2 += x[i] * x[i];
    }

    // regresión lineal
    B1 = (n * sumXY - sumX * sumY) / (n * sumX2 - sumX * sumX);
    B0 = (sumY - B1 * sumX) / n;

    // resultados
    printf("HANDS-ON 2: REGRESION LINEAL SIMPLE\n\n");

    printf("Numero de datos: %d\n", n);
    printf("B0 = %.4f\n", B0);
    printf("B1 = %.4f\n\n", B1);

    printf("Ecuacion de regresion:\n");
    printf("y = %.4f + %.4f(x)\n\n", B0, B1);

    double nuevosX[5] = {25, 35, 45, 55, 65};

    printf("Predicciones:\n");

    for (int i = 0; i < 5; i++) {
        double yPred = B0 + B1 * nuevosX[i];
        printf("Advertising = %.2f -> Sales = %.2f\n", nuevosX[i], yPred);
    }

    return 0;
}