
#include <stdio.h>
#include <stdlib.h>
#include "arvore.h"

// Inicializa a árvore vazia.
void inicializar(Arvore *arvore) {
    arvore->raiz = NULL;
}

// Cria um novo nó.
No *criarNo(int valor) {
    No *novo = malloc(sizeof(No));

    // Verifica se a memória foi alocada.
    if (novo == NULL) {
        return NULL;
    }

    novo->valor = valor;
    novo->esquerda = NULL;
    novo->direita = NULL;

    return novo;
}

// Insere um elemento na primeira posição disponível.
// Prioriza a subárvore esquerda.
No *inserir(No *raiz, int valor) {

    // Se encontrou uma posição vazia, cria o nó.
    if (raiz == NULL) {
        return criarNo(valor);
    }

    // Tenta inserir na subárvore esquerda.
    if (raiz->esquerda == NULL) {
        raiz->esquerda = inserir(raiz->esquerda, valor);
    }

    // Caso contrário, tenta inserir na direita.
    else if (raiz->direita == NULL) {
        raiz->direita = inserir(raiz->direita, valor);
    }

    return raiz;
}

// Percurso em pré-ordem: raiz, esquerda, direita.
void preOrdem(No *raiz) {
    if (raiz != NULL) {
        printf("%d ", raiz->valor);

        preOrdem(raiz->esquerda);
        preOrdem(raiz->direita);
    }
}

// Percurso em ordem: esquerda, raiz, direita.
void emOrdem(No *raiz) {
    if (raiz != NULL) {
        emOrdem(raiz->esquerda);

        printf("%d ", raiz->valor);

        emOrdem(raiz->direita);
    }
}

// Percurso em pós-ordem: esquerda, direita, raiz.
void posOrdem(No *raiz) {
    if (raiz != NULL) {
        posOrdem(raiz->esquerda);
        posOrdem(raiz->direita);

        printf("%d ", raiz->valor);
    }
}

// Pesquisa um elemento na árvore.
No *buscar(No *raiz, int valor) {

    if (raiz == NULL) {
        return NULL;
    }

    // Verifica se encontrou o valor.
    if (raiz->valor == valor) {
        return raiz;
    }

    // Pesquisa na subárvore esquerda.
    No *resultado = buscar(raiz->esquerda, valor);

    if (resultado != NULL) {
        return resultado;
    }

    // Pesquisa na subárvore direita.
    return buscar(raiz->direita, valor);
}

// Libera todos os nós da árvore.
void liberarArvore(No *raiz) {
    if (raiz != NULL) {
        liberarArvore(raiz->esquerda);
        liberarArvore(raiz->direita);

        free(raiz);
    }
}
