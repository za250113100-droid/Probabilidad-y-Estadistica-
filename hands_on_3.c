#include <stdio.h>

int main() {
    
    int datos[] = {1,2,2,3,1,2,3,1,1,2};
    int n = 10;

    int valores[] = {1, 2, 3};
    int k = 3;

    int f[3] = {0}; 

    // frecuencia absoluta
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < k; j++) {
            if (datos[i] == valores[j]) {
                f[j]++;
            }
        }
    }

    printf("Clase\tf\tfr\t%%\n");

    // fr y %
    for (int i = 0; i < k; i++) {
        float fr = (float)f[i] / n;
        float porcentaje = fr * 100;

        printf("%d\t%d\t%.2f\t%.2f%%\n", valores[i], f[i], fr, porcentaje);
    }

    return 0;
}