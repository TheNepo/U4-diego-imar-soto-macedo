#include <stdio.h>
int validarPWM(float d) { return (d >= 0 && d <= 100); }
void clasificarServo(float d) {
    if(d <= 30) printf("Giro minimo\n");
    else if(d <= 70) printf("Posicion media\n");
    else printf("Giro maximo\n");
}
int main() {
    float d; int validas=0;
    for(int i=0; i<10; i++) {
        printf("Duty cycle: "); scanf("%f", &d);
        if(validarPWM(d)) { clasificarServo(d); validas++; }
        else printf("Invalido\n");
    }
    printf("Validas: %d\n", validas);
    return 0;
}