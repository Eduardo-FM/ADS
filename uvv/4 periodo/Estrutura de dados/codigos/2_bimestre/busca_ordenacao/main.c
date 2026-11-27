#include <stdio.h>

#include "sort_algorithms.h"


void print_vector(int vector[], int size) {

    // Percorre o vetor conforme seu tamanho.
    for (int i = 0; i < size; i++) {

        // Imprime o elemento atual.
        printf("%d ", vector[i]);
    }

    printf("\n");
}

int main() {

    int vector[5] = {5, 3, 8, 1, 2};

    printf("Vetor nao ordenado\n");
    print_vector(vector, 5);

    //bubble sort
    // printf("Vetor ordenado - Bubble sort\n");
    // bubble_sort(vector, 5);

    //insertion sort
    printf("Vetor ordenado - insertion sort\n");
    insertion_sort(vector, 5);

    //selection_sort
    //printf("Vetor ordenado - selection sort\n");
    //selection_sort(vector, 5);

    //quick_sort
    //printf("Vetor ordenado - quick sort\n");
    //quick_sort(vector, 0, 4);

    //merge_sort
    //printf("Vetor ordenado - merge sort\n");
    //merge_sort(vector, 0, 4);

    print_vector(vector, 5);

    return 0;
}