#ifndef BASE_H
#define BASE_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* ── Configuración ──────────────────────────────── */  
  
#define NUM_VALUES 10001    // [0, N - 1]  
#define DATA_DIR "db/"  
  
/* ── Struct de resultado ────────────────────────── */  
  
typedef struct {  
    int n;  
    double time_f1;  
    double time_f2;  
    double time_f3;  
    double time_f4;
    double time_f5;
} ExecResults;  
  
/* ── Declaraciones ──────────────────────────────── */  

void basefunc(int n);
void f1(int n);  
void f2(int n);  
void f3(int n);
void f4(int n);
void f5(int n);
void run_experiment(void);  

#endif