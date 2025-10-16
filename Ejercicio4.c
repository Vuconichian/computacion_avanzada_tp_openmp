#include <stdio.h>
#include <omp.h>

int main() {
    int N;

    // Pedimos el tamaño del vector
    printf("Ingrese el tamaño de los vectores: ");
    scanf("%d", &N);

    // Declaramos los arreglos, el A y B se suman en el vector C
    double a[N], b[N], c[N];

    // Inicializamos los vectores A y B
    for (int i = 0; i < N; i++) {
        a[i] = i * 1.0;
        b[i] = (N - i) * 1.0;
    }

    int num_threads;
    printf("Ingrese el número de threads: ");
    scanf("%d", &num_threads);
    omp_set_num_threads(num_threads);

    // Sección paralela para sumar los vectores
    #pragma omp parallel for
    for (int i = 0; i < N; i++) {
        c[i] = a[i] + b[i];
    }

    // Mostramos algunos resultados para verificar
    printf("\nResultado de la suma (primeros 10 elementos):\n");
    for (int i = 0; i < (N < 10 ? N : 10); i++) {
        printf("c[%d] = %.2f\n", i, c[i]);
    }

    return 0;
}
