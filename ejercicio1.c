#include <stdio.h>

float calcularPromedio(float suma, int cantidad) { return suma / cantidad; }
void diagnosticarVoltaje(float promedio) {
    if (promedio < 4.8) printf("Voltaje bajo\n");
    else if (promedio >= 4.8 && promedio <= 5.2) printf("Voltaje normal\n");
    else printf("Sobrevoltaje\n");
}

int main() {
    float voltaje, suma = 0;
    for(int i = 1; i <= 5; i++) {
        printf("Lectura %d: ", i); scanf("%f", &voltaje);
        suma += voltaje;
    }
    float prom = calcularPromedio(suma, 5);
    printf("Promedio: %.2f V, Diagnostico: ", prom);
    diagnosticarVoltaje(prom);
    return 0;
}