
#ifndef ARVORE_H
#define ARVORE_H

// Estrutura de um nó da árvore binária.
typedef struct No {
    int valor;
    struct No *esquerda;
    struct No *direita;
} No;

// Estrutura principal da árvore.
typedef struct {
    No *raiz;
} Arvore;

// Inicializa a árvore.
void inicializar(Arvore *arvore);

// Cria um novo nó.
No *criarNo(int valor);

// Insere um novo elemento.
No *inserir(No *raiz, int valor);

// Percorre a árvore em pré-ordem.
void preOrdem(No *raiz);

// Percorre a árvore em ordem.
void emOrdem(No *raiz);

// Percorre a árvore em pós-ordem.
void posOrdem(No *raiz);

// Pesquisa um elemento.
No *buscar(No *raiz, int valor);

// Libera a memória da árvore.
void liberarArvore(No *raiz);

#endif
