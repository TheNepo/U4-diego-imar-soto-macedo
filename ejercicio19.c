#include <stdio.h>
float minL(float n, float t) { return n * (1 - t/100); }
float maxL(float n, float t) { return n * (1 + t/100); }
int main() {
    float nom, tol, med, min, max; int n;
    printf("Nominal y Tolerancia: "); scanf("%f %f", &nom, &tol);
    min = minL(nom, tol); max = maxL(nom, tol);
    printf("Cantidad: "); scanf("%d", &n);
    for(int i=0; i<n; i++) {
        printf("Resistencia: "); scanf("%f", &med);
        if(med >= min && med <= max) printf("Aceptada\n");
        else if(med < min) printf("Rechazada: bajo\n");
        else printf("Rechazada: alto\n");
    }
    return 0;
}