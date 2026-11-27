
#include <stdio.h>
#include <stdlib.h>
#include "avl.h"

// Retorna a altura de um nó.
// Uma árvore vazia possui altura zero.
int altura(No *no) {
    if (no == NULL) {
        return 0;
    }

    return no->altura;
}

// Retorna o maior entre dois valores.
int maiorValor(int a, int b) {
    return (a > b) ? a : b;
}

// Calcula o fator de balanceamento do nó.
int fatorBalanceamento(No *no) {
    if (no == NULL) {
        return 0;
    }

    return altura(no->esquerda) - altura(no->direita);
}

// Inicializa a árvore vazia.
No *inicializar() {
    return NULL;
}

// Cria um novo nó.
No *criarNo(int valor) {
    No *novo = malloc(sizeof(No));

    // Verifica se a alocação de memória funcionou.
    if (novo == NULL) {
        return NULL;
    }

    // Inicializa os dados do novo nó.
    novo->valor = valor;
    novo->altura = 1;
    novo->esquerda = NULL;
    novo->direita = NULL;

    return novo;
}

// Realiza uma rotação simples à direita (LL).
No *rotacaoDireita(No *y) {

    // Armazena o filho esquerdo de y.
    No *x = y->esquerda;

    // Armazena a subárvore direita de x.
    No *t2 = x->direita;

    // Realiza a rotação.
    x->direita = y;
    y->esquerda = t2;

    // Atualiza as alturas dos nós modificados.
    y->altura = 1 + maiorValor(
        altura(y->esquerda),
        altura(y->direita)
    );

    x->altura = 1 + maiorValor(
        altura(x->esquerda),
        altura(x->direita)
    );

    // Retorna a nova raiz da subárvore.
    return x;
}

// Realiza uma rotação simples à esquerda (RR).
No *rotacaoEsquerda(No *x) {

    // Armazena o filho direito de x.
    No *y = x->direita;

    // Armazena a subárvore esquerda de y.
    No *t2 = y->esquerda;

    // Realiza a rotação.
    y->esquerda = x;
    x->direita = t2;

    // Atualiza as alturas dos nós modificados.
    x->altura = 1 + maiorValor(
        altura(x->esquerda),
        altura(x->direita)
    );

    y->altura = 1 + maiorValor(
        altura(y->esquerda),
        altura(y->direita)
    );

    // Retorna a nova raiz da subárvore.
    return y;
}

// Insere um elemento na árvore AVL.
No *inserir(No *raiz, int valor) {

    // Caso base: encontrou uma posição vazia.
    if (raiz == NULL) {
        return criarNo(valor);
    }

    // Insere na subárvore esquerda.
    if (valor < raiz->valor) {
        raiz->esquerda = inserir(raiz->esquerda, valor);
    }

    // Insere na subárvore direita.
    else if (valor > raiz->valor) {
        raiz->direita = inserir(raiz->direita, valor);
    }

    // Não permite valores duplicados.
    else {
        return raiz;
    }

    // Atualiza a altura do nó atual.
    raiz->altura = 1 + maiorValor(
        altura(raiz->esquerda),
        altura(raiz->direita)
    );

    // Calcula o fator de balanceamento.
    int fb = fatorBalanceamento(raiz);

    // Caso LL: desbalanceamento à esquerda.
    if (fb > 1 && valor < raiz->esquerda->valor) {
        return rotacaoDireita(raiz);
    }

    // Caso RR: desbalanceamento à direita.
    if (fb < -1 && valor > raiz->direita->valor) {
        return rotacaoEsquerda(raiz);
    }

    // Caso LR: esquerda-direita.
    if (fb > 1 && valor > raiz->esquerda->valor) {
        raiz->esquerda = rotacaoEsquerda(raiz->esquerda);

        return rotacaoDireita(raiz);
    }

    // Caso RL: direita-esquerda.
    if (fb < -1 && valor < raiz->direita->valor) {
        raiz->direita = rotacaoDireita(raiz->direita);

        return rotacaoEsquerda(raiz);
    }

    // Retorna a raiz da subárvore.
    return raiz;
}

// Pesquisa um elemento na árvore.
No *buscar(No *raiz, int valor) {

    // Elemento não encontrado.
    if (raiz == NULL) {
        return NULL;
    }

    // Elemento encontrado.
    if (valor == raiz->valor) {
        return raiz;
    }

    // Pesquisa na subárvore esquerda.
    if (valor < raiz->valor) {
        return buscar(raiz->esquerda, valor);
    }

    // Pesquisa na subárvore direita.
    return buscar(raiz->direita, valor);
}

// Encontra o menor nó de uma subárvore.
No *menorNo(No *raiz) {

    // O menor elemento está no nó mais à esquerda.
    while (raiz->esquerda != NULL) {
        raiz = raiz->esquerda;
    }

    return raiz;
}

// Remove um elemento da árvore AVL.
No *remover(No *raiz, int valor) {

    // Verifica se a árvore está vazia.
    if (raiz == NULL) {
        return NULL;
    }

    // Pesquisa na subárvore esquerda.
    if (valor < raiz->valor) {
        raiz->esquerda = remover(raiz->esquerda, valor);
    }

    // Pesquisa na subárvore direita.
    else if (valor > raiz->valor) {
        raiz->direita = remover(raiz->direita, valor);
    }

    // Elemento encontrado.
    else {

        // Caso 1: nó sem filho esquerdo.
        if (raiz->esquerda == NULL) {
            No *temp = raiz->direita;

            free(raiz);

            return temp;
        }

        // Caso 2: nó sem filho direito.
        else if (raiz->direita == NULL) {
            No *temp = raiz->esquerda;

            free(raiz);

            return temp;
        }

        // Caso 3: nó com dois filhos.
        else {
            // Encontra o sucessor (menor da direita).
            No *temp = menorNo(raiz->direita);

            // Copia o valor do sucessor.
            raiz->valor = temp->valor;

            // Remove o sucessor da subárvore direita.
            raiz->direita = remover(
                raiz->direita, temp->valor
            );
        }
    }

    // Atualiza a altura do nó atual.
    raiz->altura = 1 + maiorValor(
        altura(raiz->esquerda),
        altura(raiz->direita)
    );

    // Calcula o fator de balanceamento.
    int fb = fatorBalanceamento(raiz);

    // Caso LL: desbalanceamento à esquerda.
    if (fb > 1 && fatorBalanceamento(raiz->esquerda) >= 0) {
        return rotacaoDireita(raiz);
    }

    // Caso LR: esquerda-direita.
    if (fb > 1 && fatorBalanceamento(raiz->esquerda) < 0) {
        raiz->esquerda = rotacaoEsquerda(raiz->esquerda);

        return rotacaoDireita(raiz);
    }

    // Caso RR: desbalanceamento à direita.
    if (fb < -1 && fatorBalanceamento(raiz->direita) <= 0) {
        return rotacaoEsquerda(raiz);
    }

    // Caso RL: direita-esquerda.
    if (fb < -1 && fatorBalanceamento(raiz->direita) > 0) {
        raiz->direita = rotacaoDireita(raiz->direita);

        return rotacaoEsquerda(raiz);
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

// Libera todos os nós da árvore.
void liberarArvore(No *raiz) {
    if (raiz != NULL) {
        liberarArvore(raiz->esquerda);
        liberarArvore(raiz->direita);

        free(raiz);
    }
}
