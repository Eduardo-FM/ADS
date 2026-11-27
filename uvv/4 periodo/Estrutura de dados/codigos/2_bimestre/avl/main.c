
#include <stdio.h>
#include "avl.h"

int main() {

    // Inicializa a árvore vazia.
    No *raiz = inicializar();

    // Insere os elementos na árvore.
    raiz = inserir(raiz, 10);
    raiz = inserir(raiz, 20);
    raiz = inserir(raiz, 30);
    raiz = inserir(raiz, 40);
    raiz = inserir(raiz, 50);
    raiz = inserir(raiz, 25);

    // Exibe os elementos em pré-ordem.
    printf("Pre-ordem: ");
    preOrdem(raiz);

    // Exibe os elementos em ordem crescente.
    printf("\nEm ordem: ");
    emOrdem(raiz);

    // Exibe os elementos em pós-ordem.
    printf("\nPos-ordem: ");
    posOrdem(raiz);

    // Pesquisa um elemento na árvore.
    No *resultado = buscar(raiz, 30);

    if (resultado != NULL) {
        printf("\n\nElemento encontrado: %d", resultado->valor);
    } else {
        printf("\n\nElemento nao encontrado!");
    }

    // Remove o elemento 30.
    raiz = remover(raiz, 30);

    // Exibe a árvore depois da remoção.
    printf("\n\nApos remover 30: ");
    emOrdem(raiz);

    // Libera toda a memória utilizada.
    liberarArvore(raiz);

    return 0;
}
