#ifndef BASE_H
#define BASE_H

#define ALFABETO 256

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int max(int a, int b);
void construir_bad_char(char* P, int m, int bad_char[ALFABETO]);
void construir_good_suffix(char* P, int m, int good_suffix[]);
int buscar_boyer_moore(char* T, char* P);

#endif