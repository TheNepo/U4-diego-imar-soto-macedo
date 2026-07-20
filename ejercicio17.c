#include <stdio.h>
void clasificarActividad(int act) {
    if(act <= 2) printf("Baja\n");
    else if(act <= 6) printf("Moderada\n");
    else printf("Alta\n");
}
int main() {
    int act=0, lec;
    for(int i=0; i<12; i++) {
        printf("Intervalo %d (0/1): ", i+1); scanf("%d", &lec);
        if(lec == 1) act++;
    }
    clasificarActividad(act);
    return 0;
}