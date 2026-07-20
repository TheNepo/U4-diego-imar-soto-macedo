#include <stdio.h>
int clasificarDistancia(float d) {
    if (d < 10) return 1;
    if (d <= 30) return 2;
    if (d <= 80) return 3;
    return 4;
}
int main() {
    int n, peligro=0; float d, min=999;
    printf("Cantidad de mediciones: "); scanf("%d", &n);
    for(int i=0; i<n; i++) {
        printf("Distancia: "); scanf("%f", &d);
        if(d < min) min = d;
        if(clasificarDistancia(d) == 1) peligro++;
    }
    printf("Minima: %.2f cm, En peligro: %d\n", min, peligro);
    return 0;
}