#include "base.h"

/**
 * @brief Retorna el máximo entre dos enteros.
 * 
 * @param a Primer entero
 * @param b Segundo entero
 * @return int Máximo entre a y b
 */
int max(int a, int b){
    return (a > b) ? a : b;
}

/**
 * @brief Construye la tabla de bad_char para el patrón P.
 * 
 * @param P Patrón a buscar
 * @param m Tamaño del patrón
 * @param bad_char Tabla de bad_char a llenar
 */
void construir_bad_char(char* P, int m, int bad_char[ALFABETO]){

    // Inicializar bad_char con -1
    for(int i = 0; i < ALFABETO; i++){
        bad_char[i] = -1;
    }

    // Llenar bad_char con las posiciones de los caracteres en el patrón
    for(int i = 0; i < m; i++){
        bad_char[(int) P[i]] = i;
    }

}

/**
 * @brief Construye la tabla de good_suffix para el patrón P.
 * 
 * @param P Patrón a buscar
 * @param m  Tamaño del patrón
 * @param good_suffix  Tabla de good_suffix a llenar
 */
void construir_good_suffix(char* P, int m, int good_suffix[]){
    // declarar e inicializar el arreglo f
    int f[m + 1];
    // inicializar arreglos
    for(int i = 0; i <= m; i++){
        good_suffix[i] = 0;
        f[i] = 0;
    }

    // inicializar variables
    int i = m, j = m + 1;
    f[i] = j;

    // construir la tabla f
    while(i>0){
        while(j<= m && P[i-1] != P[j-1]){
            if(good_suffix[j] == 0){
                good_suffix[j] = j - i;
            }
            j = f[j];
        }
        i--;
        j--;
        f[i] = j;
    }

    // construir la tabla good_suffix
    j = f[0];
    for(i = 0; i <= m; i++){
        if(good_suffix[i] == 0){
            good_suffix[i] = j;
        }
        if(i == j){
            j = f[j];
        }
    }

    printf("Tabla de good_suffix: [");
    for(int i = 0; i <= m; i++){
        printf("%d", good_suffix[i]);
        if(i < m){
            printf(", ");
        }
    }
    printf("]\n");
}

/**
 * @brief Busca el patrón P en el texto T utilizando el algoritmo de Boyer-Moore.
 * 
 * @param T Texto donde se busca el patrón
 * @param P Patrón a buscar
 * @return int Índice de la primera ocurrencia del patrón en el texto
 */
int buscar_boyer_moore(char* T, char* P){

    int m = strlen(P);
    int n = strlen(T);

    int bad_char[ALFABETO];
    int* good_suffix;

    good_suffix = malloc((m + 1) * sizeof(int));

    construir_bad_char(P, m, bad_char);
    construir_good_suffix(P, m, good_suffix);

    int pos = 0;

    while(pos <= n - m){
        int j = m - 1;
        int MC_desp, GS_desp;

        while(j >= 0 && P[j] == T[pos+j]){
            j=j-1;
        }
        if(j<0){
            free(good_suffix);
            return pos;
        }
        else {
            MC_desp = j - bad_char[(int) T[pos + j]];
            GS_desp = good_suffix[j + 1];
            pos = pos + max(MC_desp, GS_desp);
        }
        
    }
    free(good_suffix);
    return -1;
}
