#include "sort_algorithms.h"
#include <stdlib.h>

void bubble_sort(int vector[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {

        int swapped = 0;

        for (int j = 0; j < size - 1 - i; j++)
        {
            if (vector[j] > vector[j + 1])
            {
                int temp = vector[j];
                vector[j] = vector[ j + 1];
                vector[j + 1] = temp;
                swapped = 1;
             }
            
        }
        
        if (!swapped)
        {
            break;
        }
    }
}

void insertion_sort(int vector[], int size)
{
    for (int i = 1; i < size; i++)
    {
       int temp = vector[i];
       int j = i - 1;

       while (j >= 0 && vector[j] > temp)
       {
        vector[j + 1] = vector[j];
        j--;
       }

       vector[j + 1] = temp;
       
    }
}

void selection_sort(int vector[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int menor = i;

        for (int j = 0; j < size; j++)
        {
            if (vector[menor] > vector[j])
            {
                menor = j;
            }
            
        }
        
        if (menor != i)
        {
            int temp = vector[i];
            vector[menor] = vector[i];
            vector[i] = temp;
        }
        
    }
    
}

static int partition(int vector[], int begin, int end)
{
    int pivot = vector[end];

    //representa a posicao dos elementos menores ou iguais ao pivô
    int i = begin - 1;

    // Percorre os elementos até o pivô.
    for (int j = begin; j < end; j++)
    {
        // Verifica se o elemento é menor ou igual ao pivô.
        if (vector[j] <= pivot)
        {
            i++;

            // Troca os elementos de posição.
            int temp = vector[i];
            vector[i] = vector[j];
            vector[j] = temp;
        }
    }

    // Coloca o pivô na posição correta.
    int temp = vector[i + 1];
    vector[i + 1] = vector[end];
    vector[end] = temp;

    // Retorna a posição definitiva do pivô.
    return i + 1;
}

void quick_sort(int vector[], int begin, int end)
{
    if (begin < end)
    {
        int pivot = partition(vector, begin, end);

        quick_sort(vector, begin, pivot - 1);

        quick_sort(vector, pivot + 1, end);
    }
    
}

static void merge(int vector[], int begin, int middle, int end)
{
    // Calcula a quantidade de elementos de cada metade.
    int n1 = middle - begin + 1;
    int n2 = end - middle;

    // Vetores auxiliares com tamanhos definidos em tempo de execução.
    int *left = (int *)malloc(n1 * sizeof(int));
    int *right = (int *)malloc(n2 * sizeof(int));

    if (left == NULL || right == NULL)
    {
        free(left);
        free(right);
        return;
    }

    // Copia os elementos da primeira metade.
    for (int i = 0; i < n1; i++)
    {
        left[i] = vector[begin + i];
    }

    // Copia os elementos da segunda metade.
    for (int j = 0; j < n2; j++)
    {
        right[j] = vector[middle + 1 + j];
    }

    // Inicializa os índices de comparação e inserção.
    int i = 0, j = 0, k = begin;

    // Compara os elementos das duas metades.
    while (i < n1 && j < n2)
    {
        if (left[i] <= right[j])
        {
            vector[k] = left[i];
            i++;
        }
        else
        {
            vector[k] = right[j];
            j++;
        }

        k++;
    }

    // Copia os elementos restantes da primeira metade.
    while (i < n1)
    {
        vector[k] = left[i];
        i++;
        k++;
    }

    // Copia os elementos restantes da segunda metade.
    while (j < n2)
    {
        vector[k] = right[j];
        j++;
        k++;
    }

    free(left);
    free(right);
}

void merge_sort(int vector[], int begin, int end)
{
    if (begin < end)
    {
        int middle = begin + (end - begin) / 2;

        merge_sort(vector, begin, middle);
        merge_sort(vector, middle + 1, end);
        merge(vector, begin, middle, end);
    }
}