
#include <stdio.h>
#include "arvore.h"

int main() {

    Arvore arvore;

    // Inicializa a árvore.
    inicializar(&arvore);

    // Insere os elementos.
    inserir(&arvore, 50);
    inserir(&arvore, 30);
    inserir(&arvore, 70);
    inserir(&arvore, 20);
    inserir(&arvore, 40);
    inserir(&arvore, 60);
    inserir(&arvore, 80);

    // Exibe os elementos em ordem.
    printf("Em ordem: ");
    percursoEmOrdem(arvore.raiz);

    // Exibe os elementos em pré-ordem.
    printf("\nPre-ordem: ");
    percursoPreOrdem(arvore.raiz);

    // Exibe os elementos em pós-ordem.
    printf("\nPos-ordem: ");
    percursoPosOrdem(arvore.raiz);

    // Pesquisa um elemento.
    int valor = 40;

    No *resultado = buscar(&arvore, valor);

    if (resultado != NULL) {
        printf("\n\nValor %d encontrado!", valor);
    } else {
        printf("\n\nValor %d nao encontrado!", valor);
    }

    // Remove um elemento.
    remover(&arvore, 30);

    printf("\n\nApos remover 30: ");
    percursoEmOrdem(arvore.raiz);

    // Libera a memória.
    liberarArvore(arvore.raiz);

    return 0;
}
