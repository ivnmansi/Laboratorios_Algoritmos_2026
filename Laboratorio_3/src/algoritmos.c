#include "base.h"

/**
 * @brief Función a repetir
 * 
 * @param n 
 */
void basefunc(int n){
    volatile int x = 0;
    for (int i = 0; i < n; i++){
        x += i;
    }
}

/**
 * @brief Función O(n) con 1 ciclo
 * 
 * @param n 
 */
void f1(int n) {
    basefunc(n);
}

/**
 * @brief O(3n) --> O(n)
 * 
 * @param n 
 */
void f2(int n){
    for(int i=0; i<3; i++){
        basefunc(n);
    }
}

/**
 * @brief O(10n) --> O(n)
 * 
 * @param n 
 */
void f3(int n){
    for(int i=0; i<10; i++){
        basefunc(n);
    }
}

/**
 * @brief O(n^2)
 * 
 * @param n 
 */
void f4(int n){
    for(int i=0; i<n; i++){
        basefunc(n);
    }
}

/**
 * @brief O(n log n)
 * 
 * @param n 
 */
void f5(int n) {
    int x = 0;
    for (int i = 1; i < n; i++) {
        int j = i;
        while (j > 1) {
            x += j;
            j /= 2;   // log₂(i) iteraciones internas
        }
    }
}