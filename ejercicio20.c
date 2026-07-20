#include <stdio.h>
int diag(float r) {
    if(r < 0) return 0;
    if(r <= 2) return 1;
    if(r <= 10) return 2;
    return 3;
}
int main() {
    int n, ap=0; float r;
    printf("Lineas: "); scanf("%d", &n);
    for(int i=0; i<n; i++) {
        printf("Resistencia: "); scanf("%f", &r);
        if(diag(r) == 1) ap++;
    }
    printf("Porcentaje aprobado: %.2f%%\n", (ap/(float)n)*100);
    return 0;
}