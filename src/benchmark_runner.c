#include <stdio.h>
#include "benchmark.h"

int main()
{
    int testSize = 1000000;

    printf("====================================\n");
    printf("Cache Performance Analysis Benchmark\n");
    printf("====================================\n");

    printf("\nRunning tests with %d elements...\n",
           testSize);

    run_array_benchmark(testSize);

    run_linkedlist_benchmark(testSize);

    printf("\nBenchmark Complete.\n");

    return 0;
}
