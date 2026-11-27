
#ifndef AVL_H
#define AVL_H

// Estrutura que representa um nó da árvore AVL.
typedef struct No {
    int valor;
    int altura;
    struct No *esquerda;
    struct No *direita;
} No;

// Inicializa a árvore.
No *inicializar();

// Insere um elemento na árvore.
No *inserir(No *raiz, int valor);

// Pesquisa um elemento na árvore.
No *buscar(No *raiz, int valor);

// Remove um elemento da árvore.
No *remover(No *raiz, int valor);

// Percorre a árvore em pré-ordem.
void preOrdem(No *raiz);

// Percorre a árvore em ordem.
void emOrdem(No *raiz);

// Percorre a árvore em pós-ordem.
void posOrdem(No *raiz);

// Libera a memória da árvore.
void liberarArvore(No *raiz);

#endif
