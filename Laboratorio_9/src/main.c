/**
 * @file main.c
 * @brief Laboratorio algoritmos greedy
 * 
 */

#include "base.h"

int main(){

    int escalera_1[3] = {10,15,20};
    int escalera_2[6] = {1,1,100,100,100,1};

    printf("Costo minimo escalera 1: %d\n", minCostGreddy(escalera_1, 3));
    printf("Costo minimo escalera 2: %d\n", minCostGreddy(escalera_2, 6));

    printf("Costo minimo escalera 1: %d\n", minCostDP(escalera_1, 3));
    printf("Costo minimo escalera 2: %d\n", minCostDP(escalera_2, 6));


    return 0;
}

int min(int a, int b){
    return (a < b) ? a : b;
}

int minCostGreddy(int cost[], int n){
    int i = 0, cont = 0;
    while(i < n){
        if(i+1 >= n || i+2 > n) break;
        if(cost[i] < cost[i+1]){
            cont += cost[i];
            i += 1;
        }
        else{
            cont += cost[i+1];
            i += 2;
        }
    }
    return cont;
}

int minCostDP(int cost[], int n){

    int dp[n+1];
    dp[n] = 0;
    dp[n-1] = cost[n-1];

    for(int i = n-2; i >= 0; i--){
        dp[i] = cost[i] + min(dp[i+1], dp[i+2]);
    }

    return min(dp[0], dp[1]);
}

