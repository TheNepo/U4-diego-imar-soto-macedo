#include <stdio.h>

int validarEncendido(float v) {
    if(v >= 4.8 && v <= 5.2) return 1;
    return 0;
}

int main() {
    float v; int intentos;
    while(1) {
        intentos = 0;
        for(int i=0; i<3; i++) {
            printf("Intento %d - Voltaje: ", i+1); scanf("%f", &v);
            if(validarEncendido(v)) { printf("Encendido\n"); intentos = 4; break; }
        }
        if(intentos != 4) printf("Falla de arranque\n");
        printf("Repetir (1=si): "); scanf("%d", &intentos);
        if(intentos != 1) break;
    }
    return 0;
}