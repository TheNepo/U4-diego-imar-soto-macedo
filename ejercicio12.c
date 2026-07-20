#include <stdio.h>
int clasificarIluminacion(float lux) {
    if (lux < 0) return -1;
    if (lux < 150) return 1;
    if (lux <= 500) return 2;
    return 3;
}
int main() {
    float lux; int c1=0, c2=0, c3=0;
    for(int i=0; i<8; i++) {
        printf("Lux: "); scanf("%f", &lux);
        int est = clasificarIluminacion(lux);
        if(est == 1) c1++; else if(est == 2) c2++; else if(est == 3) c3++;
    }
    printf("Resultados: Maximo:%d, Medio:%d, Apagado:%d\n", c1, c2, c3);
    return 0;
}