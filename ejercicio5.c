#include <stdio.h>

float calcularPromedio(float s, int c) { return s/c; }
void diagnosticarBateria(float p) {
    if (p < 11.5) printf("Bateria descargada\n");
    else if (p <= 12.2) printf("Bateria baja\n");
    else if (p <= 12.8) printf("Buen estado\n");
    else printf("Sobrevoltaje\n");
}

int main() {
    int resp; float v, s;
    do {
        s = 0;
        for(int i=0; i<3; i++) { printf("Voltaje: "); scanf("%f", &v); s += v; }
        diagnosticarBateria(calcularPromedio(s, 3));
        printf("Repetir? (1=si): "); scanf("%d", &resp);
    } while(resp == 1);
    return 0;
}