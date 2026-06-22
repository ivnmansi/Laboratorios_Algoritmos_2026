#include "base.h"

int main(){

    char* T[2] = {"comocomotecomotecomotecomotecomotecomo", "trestigrestristerrostrigantristetigretragaba"};
    char P[] = "canuman";

    for(int i = 0; i < 2; i++){
        printf("Texto: %s\n", T[i]);
        int pos = buscar_boyer_moore(T[i], P);

        if(pos != -1){
            printf("El patrón se encuentra en la posición: %d\n", pos);
        } else {
            printf("El patrón no se encuentra en el texto.\n");
        }
    }
    return 0;
}