#include <stdio.h>
int validarPorcentaje(int p) { return (p >= 0 && p <= 100); }
void clasificarNivel(int p) {
    if (p < 25) printf("Nivel critico\n");
    else if (p <= 60) printf("Nivel bajo/medio\n");
    else if (p <= 90) printf("Nivel adecuado\n");
    else printf("Tanque casi lleno\n");
}
int main() {
    int p;
    printf("Porcentaje inicial: "); scanf("%d", &p);
    if(validarPorcentaje(p)) {
        while(p < 100) {
            p += 7;
            printf("Nivel actual: %d%% - ", p);
            clasificarNivel(p);
        }
    }
    return 0;
}