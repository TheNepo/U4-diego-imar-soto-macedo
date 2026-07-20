#include <stdio.h>
int clasificarHumedad(int h) {
    if(h < 0 || h > 100) return -1;
    if(h <= 30) return 1;
    if(h <= 70) return 2;
    return 3;
}
int main() {
    int h, riego=0, total=0;
    while(1) {
        printf("Humedad (-1 para salir): "); scanf("%d", &h);
        if(h == -1) break;
        int res = clasificarHumedad(h);
        if(res == 1) riego++;
        if(res != -1) total++;
    }
    printf("Total: %d, Activaciones bomba: %d\n", total, riego);
    return 0;
}