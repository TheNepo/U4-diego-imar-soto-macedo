#include <stdio.h>
float calcularRPM(int pps) { return (pps * 60.0) / 20.0; }
void clasificarRPM(float rpm) {
    if (rpm < 300) printf("Baja\n");
    else if (rpm <= 900) printf("Normal\n");
    else if (rpm <= 1500) printf("Alta\n");
    else printf("Riesgo mecanico\n");
}
int main() {
    int pps; float total=0;
    for(int i=0; i<6; i++) {
        printf("Pulsos seg %d: ", i+1); scanf("%d", &pps);
        float rpm = calcularRPM(pps);
        clasificarRPM(rpm);
        total += rpm;
    }
    printf("Promedio: %.2f RPM\n", total/6);
    return 0;
}