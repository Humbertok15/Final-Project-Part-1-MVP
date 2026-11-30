#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void run_array_benchmark(int size)
{
    int *array = malloc(size * sizeof(int));

    if (array == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    for (int i = 0; i < size; i++)
    {
        array[i] = i;
    }

    clock_t start = clock();

    long long sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += array[i];
    }

    clock_t end = clock();

    double elapsed =
        ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("\n===== ARRAY BENCHMARK =====\n");
    printf("Elements: %d\n", size);
    printf("Sum: %lld\n", sum);
    printf("Execution Time: %.6f seconds\n", elapsed);

    free(array);
}
