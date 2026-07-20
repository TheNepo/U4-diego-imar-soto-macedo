#include <stdio.h>

int clasificarSensor(float v) {
    if(v < 0 || v > 5) return 0;
    if(v <= 1.5) return 1;
    if(v <= 3.5) return 2;
    return 3;
}

int main() {
    float v; int cat, c1=0, c2=0, c3=0, c4=0;
    for(int i=0; i<10; i++) {
        printf("V: "); scanf("%f", &v);
        cat = clasificarSensor(v);
        if(cat == 0) c4++; else if(cat == 1) c1++; else if(cat == 2) c2++; else c3++;
    }
    printf("Bajo:%d, Med:%d, Alto:%d, Fuera:%d\n", c1, c2, c3, c4);
    return 0;
}