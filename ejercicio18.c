#include <stdio.h>
int calcularTiempo(int v) { return v * 2; }
void clasificarTrafico(int v) {
    if(v <= 5) printf("Bajo\n");
    else if(v <= 15) printf("Medio\n");
    else if(v <= 30) printf("Alto\n");
    else printf("Congestion\n");
}
int main() {
    int v, total=0;
    for(int i=0; i<5; i++) {
        printf("Vehiculos: "); scanf("%d", &v);
        printf("Tiempo verde: %d seg - ", calcularTiempo(v));
        clasificarTrafico(v);
        total += v;
    }
    printf("Promedio: %.2f\n", total/5.0);
    return 0;
}