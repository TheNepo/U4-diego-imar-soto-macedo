#include <stdio.h>

void diagnosticarTemperatura(float t) {
    if (t < 40) printf("Motor frio\n");
    else if (t <= 80) printf("Temperatura normal\n");
    else if (t <= 100) printf("Advertencia\n");
    else printf("Sobrecalentamiento\n");
}

int main() {
    float t;
    while(1) {
        printf("Temp (negativo para salir): "); scanf("%f", &t);
        if(t < 0) break;
        diagnosticarTemperatura(t);
    }
    return 0;
}