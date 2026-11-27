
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

    // Verifica se a alocação de memória funcionou.
    if (novo == NULL) {
        return NULL;
    }

    novo->valor = valor;
    novo->esquerda = NULL;
    novo->direita = NULL;

    return novo;
}

// Insere um elemento recursivamente.
No *inserirNo(No *raiz, int valor, int *sucesso) {

    // Caso base: encontrou uma posição vazia.
    if (raiz == NULL) {
        No *novo = criarNo(valor);

        if (novo != NULL) {
            *sucesso = 1;
        }

        return novo;
    }

    // Valores menores são inseridos à esquerda.
    if (valor < raiz->valor) {
        raiz->esquerda = inserirNo(
            raiz->esquerda, valor, sucesso
        );
    }

    // Valores maiores são inseridos à direita.
    else if (valor > raiz->valor) {
        raiz->direita = inserirNo(
            raiz->direita, valor, sucesso
        );
    }

    // Valores repetidos não são inseridos.
    return raiz;
}

// Função pública para inserir na árvore.
int inserir(Arvore *arvore, int valor) {
    int sucesso = 0;

    arvore->raiz = inserirNo(
        arvore->raiz, valor, &sucesso
    );

    return sucesso;
}

// Pesquisa um elemento recursivamente.
No *buscarNo(No *raiz, int valor) {

    // Árvore vazia ou elemento não encontrado.
    if (raiz == NULL) {
        return NULL;
    }

    // Elemento encontrado.
    if (valor == raiz->valor) {
        return raiz;
    }

    // Pesquisa na subárvore esquerda.
    if (valor < raiz->valor) {
        return buscarNo(raiz->esquerda, valor);
    }

    // Pesquisa na subárvore direita.
    return buscarNo(raiz->direita, valor);
}

// Função pública para pesquisar.
No *buscar(Arvore *arvore, int valor) {
    return buscarNo(arvore->raiz, valor);
}

// Encontra o menor nó de uma subárvore.
No *menorNo(No *raiz) {

    while (raiz != NULL && raiz->esquerda != NULL) {
        raiz = raiz->esquerda;
    }

    return raiz;
}

// Remove um elemento recursivamente.
No *removerNo(No *raiz, int valor, int *sucesso) {

    if (raiz == NULL) {
        return NULL;
    }

    // Pesquisa na subárvore esquerda.
    if (valor < raiz->valor) {
        raiz->esquerda = removerNo(
            raiz->esquerda, valor, sucesso
        );
    }

    // Pesquisa na subárvore direita.
    else if (valor > raiz->valor) {
        raiz->direita = removerNo(
            raiz->direita, valor, sucesso
        );
    }

    // Elemento encontrado.
    else {
        *sucesso = 1;

        // Caso 1: nó sem filhos.
        if (raiz->esquerda == NULL &&
            raiz->direita == NULL) {

            free(raiz);
            return NULL;
        }

        // Caso 2: nó com apenas um filho à direita.
        if (raiz->esquerda == NULL) {
            No *temp = raiz->direita;
            free(raiz);
            return temp;
        }

        // Caso 2: nó com apenas um filho à esquerda.
        if (raiz->direita == NULL) {
            No *temp = raiz->esquerda;
            free(raiz);
            return temp;
        }

        // Caso 3: nó com dois filhos.
        // Substitui pelo menor valor da subárvore direita.
        No *temp = menorNo(raiz->direita);

        raiz->valor = temp->valor;

        int removido = 0;

        raiz->direita = removerNo(
            raiz->direita, temp->valor, &removido
        );
    }

    return raiz;
}

// Função pública para remover.
int remover(Arvore *arvore, int valor) {
    int sucesso = 0;

    arvore->raiz = removerNo(
        arvore->raiz, valor, &sucesso
    );

    return sucesso;
}

// Percurso em ordem: esquerda, raiz, direita.
void percursoEmOrdem(No *raiz) {

    if (raiz != NULL) {
        percursoEmOrdem(raiz->esquerda);

        printf("%d ", raiz->valor);

        percursoEmOrdem(raiz->direita);
    }
}

// Percurso em pré-ordem: raiz, esquerda, direita.
void percursoPreOrdem(No *raiz) {

    if (raiz != NULL) {
        printf("%d ", raiz->valor);

        percursoPreOrdem(raiz->esquerda);

        percursoPreOrdem(raiz->direita);
    }
}

// Percurso em pós-ordem: esquerda, direita, raiz.
void percursoPosOrdem(No *raiz) {

    if (raiz != NULL) {
        percursoPosOrdem(raiz->esquerda);

        percursoPosOrdem(raiz->direita);

        printf("%d ", raiz->valor);
    }
}

// Libera a memória de todos os nós.
void liberarArvore(No *raiz) {

    if (raiz != NULL) {
        liberarArvore(raiz->esquerda);

        liberarArvore(raiz->direita);

        free(raiz);
    }
}
