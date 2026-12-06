
#include <studio.h>

int main(){
    int RAI[9], i, aux;

    printf(" entre com seu RA:\n");

    for(i=0; i<=8; i++){
        scanf("%i", &RAI[i]);
    }

    aux = RAI[0];
    RAI[0] = RAI[1];
    RAI[1] = aux;

    aux = RAI[7];
    RAI[7] = RAI[8];
    RAI[8] = aux;

    printf("seu novo RA:\n");

    for(i=0; i<=8; i++){
        printf("%i", RAI[i]);
    }

    return 0;
}
