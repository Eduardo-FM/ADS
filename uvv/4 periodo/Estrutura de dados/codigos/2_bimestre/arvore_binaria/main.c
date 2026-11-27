
#include <stdio.h>
#include "arvore.h"

int main() {

    Arvore arvore;

    // Inicializa a árvore.
    inicializar(&arvore);

    // Insere os elementos.
    arvore.raiz = inserir(arvore.raiz, 10);
    arvore.raiz = inserir(arvore.raiz, 20);
    arvore.raiz = inserir(arvore.raiz, 30);
    arvore.raiz = inserir(arvore.raiz, 40);
    arvore.raiz = inserir(arvore.raiz, 50);

    // Exibe os percursos.
    printf("Pre-ordem: ");
    preOrdem(arvore.raiz);

    printf("\nEm ordem: ");
    emOrdem(arvore.raiz);

    printf("\nPos-ordem: ");
    posOrdem(arvore.raiz);

    // Pesquisa um elemento.
    No *resultado = buscar(arvore.raiz, 40);

    if (resultado != NULL) {
        printf("\n\nElemento encontrado: %d", resultado->valor);
    } else {
        printf("\n\nElemento nao encontrado!");
    }

    // Libera a memória.
    liberarArvore(arvore.raiz);

    return 0;
}
