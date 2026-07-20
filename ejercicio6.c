#include <stdio.h>

int validarPWM(float pwm) { return (pwm >= 0 && pwm <= 100); }
void clasificarIntensidad(float pwm) {
    if(pwm <= 30) printf("Baja\n");
    else if(pwm <= 70) printf("Media\n");
    else printf("Alta\n");
}

int main() {
    float pwm;
    for(int i=0; i<6; i++) {
        printf("PWM %d: ", i+1); scanf("%f", &pwm);
        if(validarPWM(pwm)) clasificarIntensidad(pwm);
        else printf("Invalido\n");
    }
    return 0;
}