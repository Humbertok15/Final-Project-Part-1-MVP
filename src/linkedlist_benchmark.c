#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef struct Node
{
    int data;
    struct Node *next;
} Node;

void run_linkedlist_benchmark(int size)
{
    Node *head = NULL;
    Node *current = NULL;

    for (int i = 0; i < size; i++)
    {
        Node *newNode =
            (Node *)malloc(sizeof(Node));

        if (newNode == NULL)
        {
            printf("Memory allocation failed.\n");
            return;
        }

        newNode->data = i;
        newNode->next = NULL;

        if (head == NULL)
        {
            head = newNode;
            current = newNode;
        }
        else
        {
            current->next = newNode;
            current = newNode;
        }
    }

    clock_t start = clock();

    long long sum = 0;

    current = head;

    while (current != NULL)
    {
        sum += current->data;
        current = current->next;
    }

    clock_t end = clock();

    double elapsed =
        ((double)(end - start)) / CLOCKS_PER_SEC;

    printf("\n===== LINKED LIST BENCHMARK =====\n");
    printf("Elements: %d\n", size);
    printf("Sum: %lld\n", sum);
    printf("Execution Time: %.6f seconds\n", elapsed);

    current = head;

    while (current != NULL)
    {
        Node *temp = current;
        current = current->next;
        free(temp);
    }
}
