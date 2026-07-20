#include <stdio.h>

int diagnosticarCorriente(float i) {
    if(i == 0) return 0;
    if(i < 2) return 1;
    if(i <= 8) return 2;
    if(i <= 10) return 3;
    return 4;
}

int main() {
    float i; int res;
    while(1) {
        printf("Corriente: "); scanf("%f", &i);
        res = diagnosticarCorriente(i);
        if(res == 0 || res == 4) break;
        printf("Estado: %d\n", res);
    }
    return 0;
}