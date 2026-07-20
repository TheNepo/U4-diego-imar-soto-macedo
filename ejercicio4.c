#include <stdio.h>

float calcularResistencia(float v, float i) { return (i != 0) ? v/i : 0; }
float calcularCorriente(float v, float r) { return (r != 0) ? v/r : 0; }
float calcularPotencia(float v, float i) { return v * i; }

int main() {
    int op; float v, i, r;
    while(1) {
        printf("1.R=V/I 2.I=V/R 3.P=V*I 4.Salir: "); scanf("%d", &op);
        if(op == 4) break;
        printf("V e I/R: "); scanf("%f %f", &v, &i);
        if(op == 1) printf("R: %.2f Ohms\n", calcularResistencia(v, i));
        else if(op == 2) printf("I: %.2f A\n", calcularCorriente(v, i));
        else if(op == 3) printf("P: %.2f W\n", calcularPotencia(v, i));
    }
    return 0;
}