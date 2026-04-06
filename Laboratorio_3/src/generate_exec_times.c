#include "base.h"

void run_experiment(void) {
    ExecResults resultados[NUM_VALUES];
    int struct_idx = 0;

    FILE *file = fopen(DATA_DIR "comparar_Ns.csv", "w");
    if (file == NULL) {
        printf("Error al crear archivo CSV\n");
        return;
    }

    // Encabezado CSV
    fprintf(file, "n,time_f1,time_f2,time_f3\n");

    // Encabezado Terminal
    printf("--------------------------------------\n");

    for (int n = 0; n <= NUM_VALUES; n += 10) {

        clock_t start, end;

        // Tiempos f1
        start = clock();
        f1(n);
        end = clock();
        double time_f1 = (double)(end - start) / CLOCKS_PER_SEC;

        // Tiempos f2
        start = clock();
        f2(n);
        end = clock();
        double time_f2 = (double)(end - start) / CLOCKS_PER_SEC;

        // Tiempos f3
        start = clock();
        f3(n);
        end = clock();
        double time_f3 = (double)(end - start) / CLOCKS_PER_SEC;

        // Tiempos f4
        start = clock();
        f4(n);
        end = clock();
        double time_f4 = (double)(end - start) / CLOCKS_PER_SEC;

        // Tiempos f5
        start = clock();
        f5(n);
        end = clock();
        double time_f5 = (double)(end - start) / CLOCKS_PER_SEC;



        resultados[struct_idx].n = n;
        resultados[struct_idx].time_f1 = time_f1;
        resultados[struct_idx].time_f2 = time_f2;
        resultados[struct_idx].time_f3 = time_f3;
        resultados[struct_idx].time_f4 = time_f4;
        resultados[struct_idx].time_f5 = time_f5;

        // Guardar en CSV
        fprintf(file,
            "%d,%f,%f,%f,%f,%f\n",
            resultados[struct_idx].n,
            resultados[struct_idx].time_f1,
            resultados[struct_idx].time_f2,
            resultados[struct_idx].time_f3,
            resultados[struct_idx].time_f4,
            resultados[struct_idx].time_f5
        );

        // Mostrar en terminal
        printf(
            "%d %f %f %f %f %f \n",
            resultados[struct_idx].n,
            resultados[struct_idx].time_f1,
            resultados[struct_idx].time_f2,
            resultados[struct_idx].time_f3,
            resultados[struct_idx].time_f4,
            resultados[struct_idx].time_f5
        );

        struct_idx++;
    }
    fclose(file);

    printf("\nDatos guardados en comparar_Ns.csv\n");
}