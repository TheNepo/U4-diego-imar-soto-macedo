#include <stdio.h>

float calcularPromedio(float s, int d) { return s/d; }
void clasificarConsumoSemanal(float t) {
    if(t < 5) printf("Bajo\n");
    else if(t <= 15) printf("Normal\n");
    else printf("Alto\n");
}

int main() {
    float k, s=0;
    for(int i=0; i<7; i++) {
        do { printf("kWh dia %d: ", i+1); scanf("%f", &k); } while(k < 0);
        s += k;
    }
    clasificarConsumoSemanal(s);
    return 0;
}