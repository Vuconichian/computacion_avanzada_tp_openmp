#include <stdio.h>
#include <omp.h>

int main() {
    // Región paralela
    #pragma omp parallel
    {
        // Cada thread obtiene su número con omp_get_thread_num()
        int id = omp_get_thread_num();
        int nthreads = omp_get_num_threads();

        printf("Hola Mundo desde el thread %d de %d\n", id, nthreads);
    }

    return 0;
}
