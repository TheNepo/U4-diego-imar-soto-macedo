#include <stdio.h>

float calcularPotencia(float v, float i) { return v * i; }
void clasificarConsumo(float p) {
    if (p < 5) printf("Bajo consumo\n");
    else if (p >= 5 && p <= 15) printf("Consumo normal\n");
    else printf("Alto consumo\n");
}

int main() {
    float v, i, p;
    for(int j = 1; j <= 4; j++) {
        printf("Disp %d - V e I: ", j); scanf("%f %f", &v, &i);
        p = calcularPotencia(v, i);
        printf("Potencia: %.2f W -> ", p); clasificarConsumo(p);
    }
    return 0;
}