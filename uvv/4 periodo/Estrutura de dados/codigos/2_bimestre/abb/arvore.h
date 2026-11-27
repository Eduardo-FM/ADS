
#ifndef ARVORE_H
#define ARVORE_H

// Estrutura que representa um nó da árvore.
typedef struct No {
    int valor;
    struct No *esquerda;
    struct No *direita;
} No;

// Estrutura que representa a árvore.
typedef struct {
    No *raiz;
} Arvore;

// Inicializa a árvore.
void inicializar(Arvore *arvore);

// Insere um elemento na árvore.
int inserir(Arvore *arvore, int valor);

// Pesquisa um elemento na árvore.
No *buscar(Arvore *arvore, int valor);

// Remove um elemento da árvore.
int remover(Arvore *arvore, int valor);

// Percorre a árvore em ordem.
void percursoEmOrdem(No *raiz);

// Percorre a árvore em pré-ordem.
void percursoPreOrdem(No *raiz);

// Percorre a árvore em pós-ordem.
void percursoPosOrdem(No *raiz);

// Libera toda a memória da árvore.
void liberarArvore(No *raiz);

#endif
