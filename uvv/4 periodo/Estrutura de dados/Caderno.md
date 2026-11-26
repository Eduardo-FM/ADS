
## Ponteiro

Em C, **ponteiro é uma variável que guarda o endereço de memória de outra variável**.

``` c
int numero = 10;
int *p = &numero;
```

- `&` → pega o **endereço** de memória de uma variável.
- `*` na declaração → indica que a variável é um **ponteiro**.
- `*p` → acessa o **valor armazenado no endereço** para o qual `p` aponta.

Exemplo:
``` c
*p = 50;
```

Nesse caso, `p` aponta para `numero`, então `*p = 50` altera o valor de `numero` para `50`.

### Ponteiro para ponteiro

Um **ponteiro para ponteiro** (ou ponteiro duplo) é uma variável que armazena o **endereço de memória de outro ponteiro**.

Enquanto um ponteiro simples guarda o endereço de uma variável comum, o ponteiro duplo guarda o endereço do "papel" onde o primeiro endereço foi anotado.


Exemplo:
``` c
int x = 10; 

int *p = &x; // 'p' guarda o endereço de 'x' int 

**q = &p; // 'q' guarda o endereço de 'p'

printf("Valor de x: %d\n", x); // Imprime 10 

printf("Via *p: %d\n", *p); // Desreferencia 'p' -> Imprime 10 

printf("Via **q: %d\n", **q); // Desreferencia 'q' duas vezes -> Imprime 10

```

#### **Visualização da Memória**

Para entender como a desreferenciação funciona na prática, imagine os endereços de memória:

| Variável | Endereço de Memória | Valor Armazenado | Significado         |
| -------- | ------------------- | ---------------- | ------------------- |
| **x**    | `0x100`             | `10`             | Valor inteiro comum |
| **p**    | `0x200`             | `0x100`          | Endereço de `x`     |
| **q**    | `0x300`             | `0x200`          | Endereço de `p`     |

- **q** resulta em `0x200` (o endereço de `p`).
- \*q acessa o conteúdo de `p`, que é `0x100` (o endereço de `x`).
- \**\*q acessa o conteúdo do endereço `0x100`, que é **10**.

#### **Para que serve na prática?**

Na linguagem C, você usará ponteiros duplos principalmente em **três cenários essenciais**:

1. **Modificar um ponteiro dentro de uma função (Passagem por Referência de Ponteiro):** Quando você precisa que uma função altere para onde um ponteiro aponta (por exemplo, ao **inserir um nó no início de uma Lista Encadeada** ou ao alocar memória dentro de uma função auxiliar).

``` c
void aloca_inteiro(int **ptr) {
    *ptr = (int *) malloc(sizeof(int)); // Modifica o ponteiro original na função chamadora
    **ptr = 42;                         // Atribui valor à memória alocada
}

```

2. **Matrizes Dinâmicas (Arrays Bidimensionais):** Alocação de um vetor de ponteiros, onde cada posição aponta para uma linha de elementos.

``` c
int **matriz = (int **) malloc(linhas * sizeof(int *));

```

3. **Vetor de Strings:** O parâmetro `char *argv[]` ou `char **argv` na função `main()` é um ponteiro para ponteiro, onde cada elemento é uma string (`char *`).

## Estrutura dinâmica

Uma **estrutura dinâmica** é uma estrutura de dados cujo **tamanho pode ser alterado durante a execução do programa**.

Diferente de estruturas estáticas, que possuem um tamanho definido previamente, as estruturas dinâmicas utilizam **memória alocada dinamicamente**, principalmente com `malloc()`, `calloc()`, `realloc()` e `free()`.

### Principais características

- O tamanho pode **aumentar ou diminuir** durante a execução.
- Utiliza **memória heap**.
- Geralmente utiliza **ponteiros** para controlar os dados.
- Permite utilizar a memória de forma mais **flexível e eficiente**.
- É necessário liberar a memória utilizada com `free()`.

Exemplo:

``` c
int *p = malloc(5 * sizeof(int));
```

Aqui, o programa solicita memória para armazenar **5 inteiros** durante a execução.

Depois de utilizar:
``` c
free(p);
```

==Estrutura dinâmica = estrutura cujo tamanho pode ser definido ou alterado durante a execução, utilizando alocação dinâmica de memória e ponteiros.==

## TAD 

Um **TAD (Tipo Abstrato de Dados)** é um tipo definido pelo usuário que determina:

- **Quais dados** serão armazenados;
- **Quais operações** podem ser realizadas sobre esses dados.

A ideia principal é a **abstração**: o usuário sabe **o que pode fazer**, mas não precisa saber **como as operações são implementadas** (as operações são realizadas, mas o usuário não conhece os detalhes internos).

No desenvolvimento em C, dividimos o TAD em dois arquivos:

1. **Arquivo `.h` (Interface):** Define as operações públicas (o manual de uso do TAD).
2. **Arquivo `.c` (Implementação):** Contém a lógica interna de funcionamento das operações.

###  Arquivo `.h` — Interface

``` c
#ifndef PONTO_H
#define PONTO_H

// Definicao opaca/abstrata do tipo Ponto para encapsulamento
typedef struct ponto Ponto;

// Funcoes (operacoes) disponibilizadas externamente
Ponto* ponto_criar(float x, float y);
void ponto_liberar(Ponto *p);
float ponto_obter_x(Ponto *p);
float ponto_obter_y(Ponto *p);
void ponto_atribuir(Ponto *p, float x, float y);

#endif // PONTO_H
```

### Arquivo `.c` — Implementação

``` C
#include <stdlib.h>
#include "ponto.h"

// Definicao concreta da estrutura, oculta do usuario externo
struct ponto {
    float x;
    float y;
};

Ponto* ponto_criar(float x, float y) {
    Ponto *p = (Ponto*) malloc(sizeof(Ponto));
    if (p != NULL) {
        p->x = x;
        p->y = y;
    }
    return p;
}

void ponto_liberar(Ponto *p) {
    free(p);
}

float ponto_obter_x(Ponto *p) {
    if (p != NULL) return p->x;
    return 0.0;
}

float ponto_obter_y(Ponto *p) {
    if (p != NULL) return p->y;
    return 0.0;
}

void ponto_atribuir(Ponto *p, float x, float y) {
    if (p != NULL) {
        p->x = x;
        p->y = y;
    }
}
```
##### Para decorar

> **TAD = dados + operações + abstração.**  
> **`.h` = interface (o que pode ser usado).**  
> **`.c` = implementação (como funciona).**  
> **O usuário utiliza o TAD sem precisar conhecer sua implementação interna.**

## *Complexidade de algoritmo*

A **complexidade de um algoritmo** analisa a quantidade de **recursos necessários** para executá-lo, principalmente:

- **Tempo:** quantidade de operações realizadas.
- **Espaço:** quantidade de memória utilizada.

A complexidade ajuda a **comparar algoritmos** e avaliar qual é mais eficiente para entradas grandes.

A análise pode considerar:

- **Melhor caso:** situação mais favorável.
- **Caso médio:** comportamento esperado para uma entrada comum.
- **Pior caso:** situação mais desfavorável.
### Anotação Big O

A **notação Big O** descreve como o custo de um algoritmo **cresce conforme o tamanho da entrada (`n`) aumenta**.

Ela normalmente é utilizada para representar o **pior caso**.

Exemplos:

|Big O|Nome|Exemplo|
|---|---|---|
|`O(1)`|Constante|Acessar uma posição de um vetor|
|`O(log n)`|Logarítmica|Busca binária|
|`O(n)`|Linear|Percorrer um vetor|
|`O(n log n)`|Linearítmica|Merge Sort|
|`O(n²)`|Quadrática|Bubble Sort|
|`O(2ⁿ)`|Exponencial|Alguns algoritmos recursivos|

> **Big O mostra como o número de operações cresce em relação ao tamanho da entrada.**

Por exemplo, em:

``` c
for (int i = 0; i < n; i++)
{
    printf("%d\n", i);
}
```

O `for` executa aproximadamente `n` vezes. Portanto:

**Complexidade = `O(n)`**

Se tivermos dois `for` aninhados:

``` c
for (int i = 0; i < n; i++)
{
    for (int j = 0; j < n; j++)
    {
        printf("%d %d\n", i, j);
    }
}
```

Temos aproximadamente `n × n` operações:

**Complexidade = `O(n²)`**

##### Para decorar

> **`n` = tamanho da entrada**  
> **Big O = crescimento do custo do algoritmo**  
> **`O(1)` → não depende de `n`**  
> **`O(n)` → cresce proporcionalmente a `n`**  
> **`O(n²)` → cresce proporcionalmente a `n²`**


## Listas 

### Lista sequencial

Uma lista sequencial, ou ==lista contígua== é caracterizada por armazenar seus elementos em **posições adjacentes de memória**. É chamada de sequencial porque os elementos estão fisicamente dispostos em sequência direta na memória (um elemento imediatamente após o outro).

- **Busca e Acesso:** O acesso a qualquer posição é direto ($O(1)$) porque podemos calcular a posição exata de um elemento sabendo o endereço de início (endereço base) através da fórmula: $$\text{Endereço} = \text{Endereço Base} + (\text{Índice} \times \text{Tamanho do Elemento})$$ _(Exemplo: um inteiro (`int`) normalmente ocupa **4 bytes** na memória)._

Existem dois formatos principais de lista sequencial:

1. **Com Alocação Estática:** O tamanho máximo do array é definido previamente em tempo de compilação.
2. **Com Alocação Dinâmica:** O tamanho inicial pode ser definido em tempo de execução via `malloc()` e redimensionado dinamicamente com `realloc()`.

A lista sequencial é ordenado. Porque o segundo vem depois do primeiro (tem uma posição especifica de endereço de memória)

para declarar:
```c
// estática
int v[3];

//para acessar 
v[0];
v[1];
v[2];

//para alterar o valor:
v[o] == 1;
```

para acessar um elemento o acesso é direto, então se dá a posição do elemento é você já consegue acessa-la.

#### Como funciona a Inserção de Elementos

Para inserir um novo elemento em uma lista sequencial, precisamos garantir que há espaço disponível (`quantidade < TAMANHO_MAXIMO`). A lógica varia dependendo de **onde** o elemento será inserido:

- **Inserção no Final (**$O(1)$**):** É a operação mais rápida. O elemento é colocado diretamente na posição `quantidade` e o contador de elementos é incrementado.
- **Inserção no Início ou no Meio (**$O(n)$**):** Como os elementos devem permanecer contíguos sem "buracos", é necessário abrir espaço **deslocando todos os elementos subsequentes uma posição para a direita** (de trás para frente), antes de colocar o novo valor na posição desejada.

``` c
// Inserção em uma posição específica (pos)
int inserir(int v[], int *qtd, int tam_max, int elem, int pos) {
    if (*qtd >= tam_max) return 0;        // Falha: Lista cheia
    if (pos < 0 || pos > *qtd) return 0;  // Falha: Posição inválida

    // Desloca os elementos para a direita para abrir espaço
    for (int i = *qtd; i > pos; i--) {
        v[i] = v[i - 1];
    }

    v[pos] = elem; // Insere o novo elemento
    (*qtd)++;      // Incrementa a quantidade de elementos
    return 1;      // Sucesso
}
```

#### Como funciona a Remoção de Elementos

Para remover um elemento, a lista não pode estar vazia (`quantidade > 0`). A lógica também depende da posição do elemento a ser removido:

- **Remoção no Final (**$O(1)$**):** Basta decrementar a quantidade de elementos (`quantidade--`). O valor antigo permanece na memória, mas é considerado "lixo" inválido pela estrutura.
- **Remoção no Início ou no Meio (**$O(n)$**):** Ao remover um elemento do meio, fica uma lacuna ("buraco") na memória. Para manter a contiguidade física da lista, devemos **deslocar todos os elementos à direita uma posição para a esquerda** (da esquerda para a direita), preenchendo o espaço do elemento removido.

``` c
// Remoção em uma posição específica (pos)
int remover(int v[], int *qtd, int pos) {
    if (*qtd == 0) return 0;              // Falha: Lista vazia
    if (pos < 0 || pos >= *qtd) return 0; // Falha: Posição inválida

    // Desloca os elementos para a esquerda para cobrir a lacuna
    for (int i = pos; i < *qtd - 1; i++) {
        v[i] = v[i + 1];
    }

    (*qtd)--; // Decrementa a quantidade de elementos
    return 1; // Sucesso
}
```
#### Resumo da Complexidade Operacional

| Operação              | Início / Meio | Final  | Justificativa                                            |
| --------------------- | ------------- | ------ | -------------------------------------------------------- |
| **Acesso por Índice** | $O(1)$        | $O(1)$ | Cálculo direto via ponteiro base.                        |
| **Inserção**          | $O(n)$        | $O(1)$ | Exige deslocar elementos para a direita no início/meio.  |
| **Remoção**           | $O(n)$        | $O(1)$ | Exige deslocar elementos para a esquerda no início/meio. |

### Lista dinâmica

Na alocação dinâmica se utiliza o malloc.

```c
int *v;

v = malloc(n/*numero definido em tempo de execucao */* * sizeOf(int))

//para acessar 


free(v);
```

É possível mudar o tamanho da alocação dinâmica durante o código.

#### Código em C
###### estática

```c
int main()
{
	float nota[5] = {8.5, 9.6, 7.9, 8.9, 10.0};
	
	for(int i = 0; i < 5; i++)
	{
		printf("Notas %d: %.2f\n", i+1, nota[i]);
	}
	
	return 0;
}

```

###### dinâmica

```c
int main()
{
    float *notas = malloc(5 * sizeof(float));
    
    for(int i = 0; i < 5; i++)
    {
        printf("Digite a nota %d: ", i + 1);
        scanf("%f", &notas[i]);
    }

    for(int i = 0; i < 5; i++)
    {
        printf("Nota %d: %.2f\n", i + 1, notas[i]);
    }

    free(notas);

    return 0;
}

```

### Lista encadeada

Diferente das sequenciais, os elementos de uma lista encadeada **não ocupam posições adjacentes de memória**. Cada elemento (chamado de **nó**) armazena o valor desejado e também o endereço de memória do próximo elemento da lista.

- **Vantagens:** Grande flexibilidade para inserir ou remover elementos (especialmente entre duas posições intermediárias), pois basta ajustar os ponteiros envolvidos sem precisar mover todos os elementos seguintes na memória física.

### Tipos de Listas Encadeadas:

1. **Lista Simplesmente Encadeada:** Os nós apontam apenas em um sentido (para o próximo nó).
2. **Lista Duplamente Encadeada:** Cada nó guarda o endereço do próximo e também do nó anterior, permitindo navegação em ambos os sentidos.
3. **Lista Circular:** O último elemento aponta de volta para o primeiro, criando um ciclo.

### Estrutura de Nós e Cabeçalho

É uma excelente prática criar uma estrutura de **cabeçalho da lista** para armazenar metadados, tais como o tamanho da lista, ponteiro para o primeiro elemento e ponteiro para o último elemento. Isso otimiza operações de inserção e remoção no fim da lista para tempo constante ($O(1)$).

#### Exemplo de Estrutura para Lista Simplesmente Encadeada:

``` c
#include <stdlib.h>

// 1. Struct para o No da Lista
typedef struct no {
    int valor;
    struct no *proximo;
} No;

// 2. Struct para o Cabecalho da Lista
typedef struct {
    No *inicio;
    No *fim;
    int tamanho;
} ListaEncadeada;

// Inicializacao da lista
void inicializar_lista_encadeada(ListaEncadeada *l) {
    l->inicio = NULL;
    l->fim = NULL;
    l->tamanho = 0;
}
```

#### Exemplo de Estrutura para Lista Duplamente Encadeada:

``` c
typedef struct no_duplo {
    int valor;
    struct no_duplo *anterior;
    struct no_duplo *proximo;
} NoDuplo;

typedef struct {
    NoDuplo *inicio;
    NoDuplo *fim;
    int tamanho;
} ListaDuplamenteEncadeada;
```

###  Análise de Complexidade de Operações em Listas

Para listas lineares comuns, o custo computacional das operações fundamentais varia conforme o cenário:

- **Inserção:**
    - Se realizada em posições controladas com ponteiros diretos (por exemplo, sempre no início ou no fim com o uso de um cabeçalho), a inserção tem tempo constante: **$O(1)$**.
- **Remoção:**
    - **Melhor Caso:** Remoção no início da lista (ajuste simples de ponteiros diretos) -> **$O(1)$**.
    - **Pior Caso:** Remoção de um elemento no final ou no meio da lista (exige percorrer toda a lista para encontrar o elemento ou atualizar o penúltimo elemento no caso de simplesmente encadeada) -> **$O(n)$**.
- **Busca:**
    - **Melhor Caso:** O elemento procurado é o primeiro da lista -> **$O(1)$**.
    - **Pior Caso:** O elemento está na última posição ou não pertence à lista -> **$O(n)$**.


## Pilha

A **Pilha** é uma estrutura de dados linear que segue estritamente o princípio **LIFO** (_Last-In, First-Out_ — **"O último que entra é o primeiro que sai"**), formada pelo "empilhamento" de elementos.

Analogia do mundo real: pense em uma pilha de pratos ou de livros. Você sempre coloca um novo elemento no topo e sempre remove o elemento que está no topo.

- **Base:** O primeiro elemento inserido na pilha (fica no fundo).
- **Topo:** A posição do último elemento inserido. **Toda e qualquer alteração ou consulta é realizada exclusivamente pelo topo.**


![[Pasted image 20260831213721.png]]

Existem duas operações obrigatórias em uma pilha:
- Push: p/ empilhar um elemento.
- Pop: p/ desempilhar 

Outras operações são possíveis:
- peek: consulta o elemento do topo da pilha sem remover o elemento.
- pilha-vazia: verifica se a pilha está vazia.

### Operações Principais e Cenários de Uso

**A. Inserção (****Push** **— Empilhar)**

Adiciona um novo elemento sobre o topo atual da pilha.

- **Complexidade:** $O(1)$ — Tempo constante.
- **Cenários e Cuidados:**
    - **Overflow (Pilha Cheia):** Na **Pilha Sequencial**, deve-se verificar se a capacidade máxima do array foi atingida (`topo == TAMANHO_MAXIMO - 1`) antes de inserir.
    - **Falha de Memória:** Na **Pilha Dinâmica**, deve-se verificar se a alocação de memória via `malloc()` retornou `NULL`.

**B. Remoção (****Pop** **— Desempilhar)**

Remove e retorna o elemento que está no topo da pilha.

- **Complexidade:** $O(1)$ — Tempo constante.
- **Cenários e Cuidados:**
    - **Underflow (Pilha Vazia):** Antes de desempilhar, é obrigatório checar se a pilha possui ao menos um elemento (`topo == -1` ou `topo == NULL`). Tentar desempilhar uma pilha vazia gera erro de execução.
    - **Liberação de Memória:** Na **Pilha Dinâmica**, o nó removido deve ter sua memória liberada explicitamente com `free()`.

**C. Consulta e Busca de Elementos**

- **Consulta ao Topo (****Peek** **ou** **Top****):** Retorna o valor contido no topo **sem removê-lo**.
    - **Complexidade:** $O(1)$.
- **Busca por um Elemento Qualquer:** Como não há acesso aleatório direto aos elementos do meio ou da base, para buscar um elemento específico sob as regras puras de uma pilha, é necessário desempilhar os elementos um a um até encontrá-lo (armazenando-os em uma pilha auxiliar para depois restaurar a pilha original).
    - **Complexidade:** $O(n)$ — Tempo linear.
### Implementações

1) Pilha sequencial. 
	Alocação sequencial semelhante à lista sequencial.
	Utiliza um vetor contíguo de tamanho fixo e uma variável inteira `topo` que guarda o índice do elemento do topo (inicializada em `-1` para indicar pilha vazia).

``` c
#define TAM_MAX 100 

typedef struct { 
	int itens[TAM_MAX]; 
	int topo; 
} PilhaSequencial; 

void inicializar(PilhaSequencial *p) { 
	p->topo = -1; 
} 

int push(PilhaSequencial *p, int valor) { 
	if (p->topo == TAM_MAX - 1) return 0; // Erro: Overflow (Pilha cheia) 
	
	p->topo++; 
	p->itens[p->topo] = valor; 
	return 1; // Sucesso 
} 

int pop(PilhaSequencial *p, int *valor) { 
	if (p->topo == -1) return 0; // Erro: Underflow (Pilha vazia) 
	*valor = p->itens[p->topo]; 
	p->topo--; 
	return 1; // Sucesso 
}
```

2) Pila dinâmica
	Semelhante à alocação dinâmica, os elementos da pilha são alocados em tempo de execução em endereços aleatórios. 
	Cada elemento é um nó alocado na memória heap contendo o dado e um ponteiro para o nó abaixo dele. O topo é representado por um ponteiro para o primeiro nó da lista.

``` c


typedef struct No { 
	int dado; 
	struct No *proximo; 
} No; 

typedef struct { 
	No *topo; 
} PilhaDinamica;

void inicializar(PilhaDinamica *p) { 
	p->topo = NULL; 
} 

int push(PilhaDinamica *p, int valor) { 
	No *novo = (No *) malloc(sizeof(No)); 
	if (novo == NULL) return 0; // Falha na alocação 
	
	novo->dado = valor; 
	novo->proximo = p->topo; // O novo nó aponta para o antigo topo 
	p->topo = novo; // O topo passa a ser o novo nó 
	return 1; 
} 

int pop(PilhaDinamica *p, int *valor) { 
	if (p->topo == NULL) return 0; // Erro: Underflow (Pilha vazia) 
	
	No *temp = p->topo; 
	*valor = temp->dado; 
	p->topo = p->topo->proximo; // Atualiza o topo para o nó de baixo 
	free(temp); // Libera a memória do nó removido 
	return 1; 
}
```

### Problema da celebridade 

Em uma festa com $n$ pessoas, existe a hipótese de haver uma **celebridade**. Uma pessoa é considerada celebridade se cumpre duas condições rigorosas:

1. **Não conhece ninguém** na festa.
2. **É conhecida por todas** as outras pessoas da festa.

Temos à disposição uma função de consulta `conhece(A, B)` que retorna `true` se a pessoa $A$ conhece a pessoa $B$, e `false` caso contrário.

**Por que usar uma Pilha?**

- **Abordagem Bruta (Sem Pilha):** Testar todas as combinações de pessoas resulta em complexidade $O(n^2)$.
- **Abordagem Eficiente (Com Pilha):** Permite eliminar candidatos a cada comparação e resolver o problema em tempo **linear** $O(n)$.

**Passo a Passo da Solução com Pilha:**

1. **Empilhar todos os convidados:** Empilhe todas as $n$ pessoas (de $0$ a $n-1$).
2. **Fase de Eliminação:** Enquanto houver **mais de 1 pessoa na pilha**:
    - Desempilhe duas pessoas, $A$ e $B$.
    - Pergunte: `conhece(A, B)`?
        - **Se** $A$ **conhece** $B$**:** $A$ **não** pode ser a celebridade (pois uma celebridade não conhece ninguém). Descarte $A$ e **re-empilhe** $B$.
        - **Se** $A$ **NÃO conhece** $B$**:** $B$ **não** pode ser a celebridade (pois a celebridade é conhecida por todos). Descarte $B$ e **re-empilhe** $A$.
3. **Fase de Verificação Final:** Restará apenas **1 candidato** no topo da pilha. Desempilhe-o e faça uma checagem final:
    - Confirme se o candidato não conhece ninguém da festa.
    - Confirme se todas as outras pessoas conhecem o candidato.
    - Se passar nos dois testes, ele é a celebridade; caso contrário, não há celebridades na festa.

## Fila

A **Fila** é uma estrutura de dados linear que segue rigorosamente o princípio **FIFO** (_First-In, First-Out_ — **"O primeiro que entra é o primeiro que sai"**).

Analogia do mundo real: pense em uma fila de banco ou do caixa do supermercado. A primeira pessoa que entra na fila é a primeira a ser atendida e sair.

- **Início (Front / Head):** A posição de onde os elementos são removidos (atendidos).
- **Fim (Rear / Tail):** A posição onde novos elementos entram na fila.

### Operações


![[Pasted image 20260911212524.png]]

**A. Inserção (****Enqueue** **— Enfileirar)**

Adiciona um novo elemento exclusivamente no **fim** da fila.

- **Complexidade:** $O(1)$ — Tempo constante.
- **Cenários e Cuidados:**
    - **Overflow (Fila Cheia):** Na **Fila Sequencial (Array)**, é obrigatório checar se a quantidade de elementos atingiu a capacidade máxima (`quantidade == capacidade`) antes de inserir.
    - **Falha de Memória:** Na **Fila Dinâmica**, deve-se verificar se a alocação do novo nó via `malloc()` retornou `NULL`.

**B. Remoção (****Dequeue** **— Desenfileirar)**

Remove e retorna o elemento localizado no **início** da fila.

- **Complexidade:** $O(1)$ — Tempo constante.
- **Cenários e Cuidados:**
    - **Underflow (Fila Vazia):** Antes de desenfileirar, é obrigatório checar se a fila possui elementos (`quantidade == 0` ou `inicio == NULL`). Tentar desenfileirar uma fila vazia provoca erro de execução.
    - **Ajuste do Início:** Na fila circular, o ponteiro/índice de início deve avançar usando o operador módulo. Na fila dinâmica, o nó removido deve ter sua memória liberada com `free()`.

**C. Consulta e Busca de Elementos**

- **Consulta ao Início (****Peek** **ou** **Front****):** Retorna o valor do primeiro elemento da fila **sem removê-lo**.
    - **Complexidade:** $O(1)$.
- **Busca por um Elemento Qualquer:** Como a regra da fila exige inserção no fim e remoção no início, para buscar um elemento no meio/fim sob as regras estritas da estrutura, é necessário desenfileirar os elementos um a um até encontrá-lo (armazenando-os em uma fila auxiliar para depois recompor a fila original).
    - **Complexidade:** $O(n)$ — Tempo linear.

### Tipos de Filas

1. **Fila Simples:** Estrutura direta com inserção no fim e remoção no início.
2. **Fila Circular:** Utiliza um array de forma contínua em anel, reaproveitando as posições que ficaram vagas após remoções.
3. **Fila de Prioridade (Priority Queue):** Os elementos possuem prioridades atribuídas. O elemento de maior prioridade é sempre o primeiro a ser removido, independentemente da ordem de chegada (geralmente implementada com a estrutura _Heap_).


### Implementação 

**1) Fila Sequencial Circular (Com Array / Alocação Estática ou Dinâmica)**

**O Problema do Array Simples:**

Se apenas incrementarmos o índice de início a cada `dequeue`, o espaço no começo do array fica inutilizado, fazendo a fila parecer "cheia" mesmo com poucas posições ocupadas. Deslocar todos os elementos para a esquerda a cada remoção tornaria a operação lenta ($O(n)$).

**A Solução Circular:**

Tratamos o vetor como um círculo. Quando o ponteiro `fim` chega ao último índice do array e há posições livres no início, ele "volta" para o índice `0` utilizando o **operador de módulo (****%****)**: $$\text{Fim} = (\text{Fim} + 1) \pmod{\text{Capacidade}}$$

Para controlar com precisão os estados de cheia e vazia, utilizamos uma **estrutura de cabeçalho** com 4 campos: `inicio`, `fim`, `quantidade` e `capacidade`.

``` C
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int *dados;
    int inicio;
    int fim;
    int quantidade;
    int capacidade;
} FilaCircular;

FilaCircular* criar_fila(int capacidade) {
    FilaCircular *f = (FilaCircular*) malloc(sizeof(FilaCircular));
    f->dados = (int*) malloc(capacidade * sizeof(int));
    f->inicio = 0;
    f->fim = 0; // Aponta para a primeira posição livre
    f->quantidade = 0;
    f->capacidade = capacidade;
    return f;
}

int enqueue(FilaCircular *f, int valor) {
    if (f->quantidade == f->capacidade) return 0; // Erro: Overflow (Fila Cheia)

    f->dados[f->fim] = valor;
    f->fim = (f->fim + 1) % f->capacidade; // Avança circularmente
    f->quantidade++;
    return 1; // Sucesso
}

int dequeue(FilaCircular *f, int *valor) {
    if (f->quantidade == 0) return 0; // Erro: Underflow (Fila Vazia)

    *valor = f->dados[f->inicio];
    f->inicio = (f->inicio + 1) % f->capacidade; // Avança circularmente
    f->quantidade--;
    return 1; // Sucesso
}
```

---

**2) Fila Dinâmica (Com Lista Encadeada)**

Utiliza nós encadeados em memória heap. A estrutura armazena dois ponteiros: um para o `inicio` (primeiro nó a sair) e um para o `fim` (último nó inserido).

``` C
typedef struct No {
    int dado;
    struct No *proximo;
} No;

typedef struct {
    No *inicio;
    No *fim;
    int quantidade;
} FilaDinamica;

void inicializar(FilaDinamica *f) {
    f->inicio = NULL;
    f->fim = NULL;
    f->quantidade = 0;
}

int enqueue(FilaDinamica *f, int valor) {
    No *novo = (No*) malloc(sizeof(No));
    if (novo == NULL) return 0; // Falha na alocação

    novo->dado = valor;
    novo->proximo = NULL;

    if (f->quantidade == 0) {
        f->inicio = novo; // Se vazia, início também aponta para o novo nó
    } else {
        f->fim->proximo = novo; // O nó antigo do fim aponta para o novo
    }

    f->fim = novo; // Atualiza o ponteiro de fim
    f->quantidade++;
    return 1;
}

int dequeue(FilaDinamica *f, int *valor) {
    if (f->quantidade == 0) return 0; // Erro: Underflow (Fila Vazia)

    No *temp = f->inicio;
    *valor = temp->dado;

    f->inicio = f->inicio->proximo; // O início passa para o próximo nó
    if (f->inicio == NULL) {
        f->fim = NULL; // Se a fila ficou vazia, ajusta o fim para NULL
    }

    free(temp); // Libera o nó removido
    f->quantidade--;
    return 1;
}
```

### Comparativo de Operações

|Operação|Complexidade|Condição de Erro / Borda|
|---|---|---|
|**Enqueue** **(Inserir)**|$O(1)$|**Overflow:** Fila Cheia (`quantidade == capacidade` ou erro no `malloc`).|
|**Dequeue** **(Remover)**|$O(1)$|**Underflow:** Fila Vazia (`quantidade == 0`).|
|**Peek** **(Consultar)**|$O(1)$|Fila Vazia (`quantidade == 0`).|
|**Busca por Posição/Valor**|$O(n)$|Exige desenfileirar elementos para inspeção.|

## **Tabela Hash (Tabela de Dispersão)**

### Conceito e Modelo Ideal vs. Aplicação Real

Diferente das listas (cujo tempo médio de acesso é \(T = n/2\)), a **Tabela Hash** busca implementar um modelo ideal de acesso direto em **tempo constante \(O(1)\)** por meio da transformação chave-índice. Em aplicações reais, esse comportamento ideal é aproximado.

A estrutura é organizada por dois componentes centrais:

1. **Tabela de Hashing:** Um vetor de tamanho finito composto por \(b\) entradas ou depósitos.
2. **Função de Hashing (\(h(C)\)):** Uma regra de cálculo que mapeia uma chave \(C\) para um índice numérico válido no intervalo da tabela.

##### **Propriedades Importantes:**

- **Ausência de Ordem:** Não existe ordem física entre os elementos; quem determina a posição de cada dado é exclusivamente a função Hash. Por essa razão, a tabela hash não permite imprimir os dados em ordem de chave nem buscar facilmente o elemento com maior ou menor chave.
- **Colisão:** Ocorre quando a função hash gera exatamente a mesma posição na tabela para duas ou mais chaves diferentes ($h(C_1) = h(C_2)$).
- **Fator de Carga (**$\alpha$**)**: É a razão entre o número de elementos armazenados e a capacidade total da tabela ($\alpha = \frac{n}{b \cdot s}$). Manter o fator de carga controlado (como em torno de 0,75) garante que existam posições livres para manter a eficiência do sistema e evitar a degradação do tempo de acesso.

---

### Hashing Aberto (Encadeado / Chaining)

No **Hashing Aberto**, a tabela hash consiste em um vetor onde cada posição armazena a **cabeça de uma lista encadeada**. Quando ocorre uma colisão, os novos elementos são simplesmente encadeados no mesmo índice.

##### **Cenários de Operação:**

- **Inserção (\(O(1)\) constante):**
    
    1. Calcula-se a posição usando a função hash: \(pos = h(C)\) (por exemplo, via resto da divisão: \(C \bmod b\)).
    2. Aloca-se dinamicamente um novo nó com `malloc()`.
    3. O novo nó é inserido no início da lista encadeada daquela posição (`novo->prox = tabela[pos]; tabela[pos] = novo;`).
- **Busca (\(O(1)\) médio, \(O(n)\) pior caso):**
    
    1. Calcula-se o índice correspondente: \(pos = h(C)\).
    2. Acessa-se a cabeça da lista contida em `tabela[pos]`.
    3. Percorre-se a lista encadeada de forma sequencial até encontrar o elemento com a chave desejada ou atingir o fim (`NULL`).
- **Remoção (\(O(1)\) médio, \(O(n)\) pior caso):**
    
    1. Calcula-se a posição \(pos = h(C)\).
    2. Se a chave estiver no primeiro nó da lista (`tabela[pos]`), atualiza-se a cabeça da lista para o próximo nó (`tabela[pos] = tabela[pos]->prox`) e libera-se a memória com `free()`.
    3. Caso esteja no meio/fim da lista, percorre-se a estrutura mantendo um ponteiro para o nó anterior (`ant`). Ao localizar o nó, ajusta-se o encadeamento (`ant->prox = aux->prox`) e libera-se a memória.

#### **Implementação Prática em C (Hashing Aberto):**

``` c
#define numEntradas 8

typedef struct _Hash {
    int chave;
    struct _Hash *prox;
} Hash;

typedef Hash* Tabela[numEntradas];

int funcaoHashing(int num) {
    return num % numEntradas;
}

// Inserção
void inserirHash(Tabela tabela, int n) {
    int pos = funcaoHashing(n);
    Hash* novo = (Hash *) malloc(sizeof(Hash));
    novo->chave = n;
    novo->prox = tabela[pos];
    tabela[pos] = novo;
}

// Busca
Hash* localizarHash(Tabela tabela, int num) {
    int pos = funcaoHashing(num);
    Hash* aux;
    if (tabela[pos] != NULL) {
        if (tabela[pos]->chave == num) return tabela[pos];
        else {
            aux = tabela[pos]->prox;
            while (aux != NULL && aux->chave != num)
                aux = aux->prox;
            return aux;
        }
    }
    return NULL;
}

// Remoção
void excluirHash(Tabela tabela, int num) {
    int pos = funcaoHashing(num);
    Hash* aux;
    if (tabela[pos] != NULL) {
        if (tabela[pos]->chave == num) {
            aux = tabela[pos];
            tabela[pos] = tabela[pos]->prox;
            free(aux);
        } else {
            Hash* ant = tabela[pos];
            aux = tabela[pos]->prox;
            while (aux != NULL && aux->chave != num) {
                ant = aux;
                aux = aux->prox;
            }
            if (aux != NULL) {
                ant->prox = aux->prox;
                free(aux);
            } else {
                printf("\nNumero nao encontrado");
            }
        }
    } else {
        printf("\nNumero nao encontrado");
    }
}
```

---

### Hashing Fechado (Endereçamento Aberto / Open Addressing)

No **Hashing Fechado**, todos os elementos são armazenados no **próprio vetor da tabela**, sem a necessidade de ponteiros ou estruturas encadeadas adicionais. Quando ocorre uma colisão, procura-se por outra posição livre dentro da própria tabela.

#### **Os Estados das Posições (Slots):**

Como o espaço no vetor é reutilizado, a remoção em endereçamento aberto **não pode simplesmente apagar o valor do vetor**, pois isso quebraria a sequência de sondagem e faria buscas posteriores falharem. Cada posição da tabela deve ser marcada com um estado:

- **Livre ('L'):** A posição nunca foi utilizada.
- **Ocupado ('O'):** A posição contém uma chave válida ativa.
- **Removido ('R'):** A posição continha uma chave que foi excluída. Permite continuar a busca de elementos que colidiram após ela.

#### **Técnicas de Sondagem para Solução de Colisões:**

1. **Tentativa Linear (Linear Probing):**
    
    - **Fórmula:** \\(h'(x, j) = $$h'(x, j) = (h(x) + j) \bmod m \quad \text{para } 1 \le j \le m-1$$ _Onde_ $h(x) = x \bmod m$ _é a função hash inicial,_ $j$ _é a tentativa de salto e_ $m$ _é a capacidade da tabela
    - **Funcionamento:** Avança sequencialmente de $1$ em $1$ posição ($h(x)+1, h(x)+2, h(x)+3, \dots$) a partir do índice de colisão até encontrar um slot vago.
-
    - **Problema:** Gera **agrupamentos primários (clusters primários)**, onde longas sequências de posições ocupadas se formam, aumentando progressivamente o tempo de busca.
2. **Tentativa Quadrática (Quadratic Probing):**

- **Fórmula Recorrente:** $$ \begin{cases} h'(x, 0) = h(x) \\ h'(x, k) = \big(h'(x, k-1) + k\big) \bmod m \quad \text{para } 1 \le k \le m-1 \end{cases} $$ *Onde* $k$ *representa a* $k$-ésima tentativa de colisão.
- **Funcionamento:** O tamanho dos saltos cresce a cada tentativa ($+1, +2, +3, \dots$), gerando uma sequência acumulada quadrática ($h(x)+1, h(x)+3, h(x)+6, h(x)+10, \dots$) que afasta a busca rapidamente da zona de colisão3.
- **Vantagem:** Mitiga o agrupamento primário e reduz a degradação de desempenho, gerando apenas **agrupamento secundário** (quando chaves diferentes compartilham o mesmo $h(x)$ inicial)2.

#### **Cenários de Operação no Endereçamento Aberto:**

- **Inserção:**
    
    1. Calcula-se a posição inicial \(pos = h(n)\).
    2. Percorre-se a sequência de sondagem (linear ou quadrática) enquanto as posições estiverem ocupadas ('O').
    3. Insere-se a chave na primeira posição encontrada com estado **'L' (livre)** ou **'R' (removido)** e altera-se o estado para **'O'**.
    4. Se percorrer toda a tabela sem encontrar 'L' ou 'R', indica-se que a tabela está cheia.
- **Busca:**
    
    1. Calcula-se o índice inicial \(pos = h(n)\).
    2. Avança-se na sequência de sondagem enquanto a posição não for **'L' (livre)** e a chave armazenada for diferente da procurada. As posições marcadas como **'R' são ignoradas/ultrapassadas** para continuar a busca.
    3. Se a chave for localizada em um slot marcado com estado **'O'**, retorna-se o índice correspondente. Se encontrar um slot 'L' ou percorrer toda a tabela, conclui-se que o elemento não está presente.
- **Remoção:**
    
    1. Executa-se a função de busca para obter o índice da chave.
    2. Se encontrada, altera-se apenas o estado da posição para **'R' (removido)**.

---

#### **Implementação Prática em C (Tentativa Linear):**

``` c
#define tam 8

typedef struct {
    int chave;
    char livre; // 'L' = livre, 'O' = ocupado, 'R' = removido
} Hash;

typedef Hash Tabela[tam];

int funcaoHashing(int num) {
    return num % tam;
}

// Inserção com Tentativa Linear
void inserir(Tabela tabela, int n) {
    int i = 0;
    int pos = funcaoHashing(n);
    while (i < tam && tabela[(pos + i) % tam].livre != 'L' && tabela[(pos + i) % tam].livre != 'R') {
        i = i + 1;
    }
    if (i < tam) {
        tabela[(pos + i) % tam].chave = n;
        tabela[(pos + i) % tam].livre = 'O';
    } else {
        printf("\nTabela cheia!");
    }
}

// Busca com Tentativa Linear
int buscar(Tabela tabela, int n) {
    int i = 0;
    int pos = funcaoHashing(n);
    while (i < tam && tabela[(pos + i) % tam].livre != 'L' && tabela[(pos + i) % tam].chave != n) {
        i = i + 1;
    }
    if (tabela[(pos + i) % tam].chave == n && tabela[(pos + i) % tam].livre == 'O') {
        return (pos + i) % tam;
    } else {
        return tam; // Não encontrado
    }
}

// Remoção
void remover(Tabela tabela, int n) {
    int posicao = buscar(tabela, n);
    if (posicao < tam) {
        tabela[posicao].livre = 'R';
    } else {
        printf("\nElemento nao esta presente.");
    }
}
```

#### **Implementação Prática em C (Tentativa Quadrática):**

``` c
// Inserção com Tentativa Quadrática
void inserirChave(Tabela tabela, int n) {
    int pos = funcaoHashing(n);
    int k = 1;
    while (k < tam && tabela[pos].livre != 'L' && tabela[pos].livre != 'R') {
        pos = (pos + k) % tam;
        k = k + 1;
    }
    if (k < tam) {
        tabela[pos].chave = n;
        tabela[pos].livre = 'O';
    } else {
        printf("\nTabela cheia ou em loop!");
    }
}

// Busca com Tentativa Quadrática
int buscarChave(Tabela tabela, int n) {
    int pos = funcaoHashing(n);
    int k = 1;
    while (k <= tam && tabela[pos].livre != 'L' && tabela[pos].chave != n) {
        pos = (pos + k) % tam;
        k = k + 1;
    }
    if (tabela[pos].chave == n && tabela[pos].livre == 'O') {
        return pos;
    } else {
        return tam; // Não encontrado
    }
}

// Remoção
void removerChave(Tabela tabela, int n) {
    int posicao = buscarChave(tabela, n);
    if (posicao < tam) {
        tabela[posicao].livre = 'R';
    } else {
        printf("\nElemento nao estah presente.");
    }
}
```


### Resumo Comparativo das Estruturas

|Aspecto|Hashing Aberto (Encadeado)|Hashing Fechado (Endereçamento Aberto)|
|:--|:--|:--|
|**Armazenamento**|Vetor de ponteiros + Listas Encadeadas fora do vetor.|Tudo armazenado dentro do próprio vetor de \(m\) posições.|
|**Alocação de Memória**|Dinâmica em runtime via `malloc()`.|Fixa no array.|
|**Tratamento de Remoção**|Libera o nó da lista encadeada com `free()`.|Exige marcar a posição como Removido ('R') para não quebrar a sondagem.|
|**Limite de Capacidade**|Suporta mais elementos que o número de entradas do vetor.|Limitado à capacidade total do vetor (\(m\)).|
|**Resolução de Colisão**|Encadeamento sequencial na lista.|Sondagem Linear (\(h(x)+j\)) ou Quadrática (\(h(x)+k\)).|

### **Nomenclatura Formal e Parâmetros Numéricos**

A literatura técnica define a Tabela Hash através de parâmetros formais de capacidade e preenchimento:

- $n$**:** Número total de elementos armazenados.
- $b$**:** Número de depósitos / entradas na tabela (tamanho do vetor).
- $s$**:** Capacidade de cada depósito (aplicável ao hashing fechado).
- $T$**:** Cardinalidade do domínio das chaves (total de chaves possíveis no universo).
- $\frac{n}{T}$ **(Densidade Identificadora):** Razão entre elementos armazenados e chaves possíveis.
- $\alpha = \frac{n}{b \cdot s}$ **(Densidade de Carga / Fator de Carga):** Mede o nível de preenchimento da tabela.

---

###  **Técnicas Avançadas de Funções Hash**

Para evitar a degeneração no pior caso (onde todas as chaves colidem no mesmo índice), a função hash deve garantir **distribuição uniforme**. _(Exemplo de função ruim: usar a "primeira letra do nome", pois letras do alfabeto não são distribuídas uniformemente na população)._

As principais técnicas para construir funções de dispersão são:

- **Método do Resto da Divisão:** $h(C) = C \bmod b$ (o método clássico e mais utilizado).
- **Meio do Quadrado (Mid-Square):** Eleva-se a chave ao quadrado e extraem-se os bits/dígitos centrais do resultado. Como o centro do quadrado depende de todos os dígitos da chave, a distribuição melhora.
- **Desdobramento (Folding):** Utilizado para cadeias de caracteres (strings). A string é dividida em pedaços e seus códigos ASCII são somados:
    - **Shift Folding:** Soma simples dos blocos de caracteres.
    - **Limit Folding:** Inverte os dígitos a cada segundo caractere antes de realizar a soma (como uma sanfona).
- **Análise de Frequência:** Analisa uma amostra das chaves e escolhe os dígitos/caracteres que apresentam a variação mais uniforme.

### Limitações e Comparativo (Hash vs. Listas vs. Árvores)

O material estabelece um comparativo direto entre as estruturas de dados:

| Estrutura       | Tempo Médio de Acesso | Vantagens                                                       | Limitações Principais                                                                                            |
| --------------- | --------------------- | --------------------------------------------------------------- | ---------------------------------------------------------------------------------------------------------------- |
| **Listas**      | $T = \frac{n}{2}$     | Simplicidade de implementação.                                  | Lenta para grande volume de dados (ex: 100.000 dados exigem centenas de milhares de acessos).                    |
| **Tabela Hash** | $T \approx O(1)$      | Desempenho excelente para buscas diretas e alta escalabilidade. | **Não permite imprimir dados em ordem**, realizar buscas por faixa/intervalo, nem encontrar a menor/maior chave. |

# Árvores Binárias


Uma árvore é uma estrutura de dados hierárquica formada por elementos chamados de nós (ou nodos).

Uma árvore pode ser:

- Vazia: não possui nenhum nó.
    
- Não vazia: possui uma raiz e pode ser dividida em subárvores.
    

Uma árvore é chamada de binária porque cada nó pode possuir, no máximo, dois filhos: um à esquerda e outro à direita.

## 1.1. Principais elementos

- Raiz: nó que não possui pai. É o primeiro nó da árvore.
    
- Nó pai: nó que possui um ou mais filhos.
    
- Nó filho: nó que está diretamente abaixo de outro nó.
    
- Nó irmão: nós que possuem o mesmo pai.
    
- Folha (nó terminal): nó que não possui filhos.
    
- Nó interno (não terminal): nó que possui pelo menos um filho.
    
- Subárvore: árvore formada por um nó e seus respectivos descendentes.
    
- Ancestral: qualquer nó que esteja no caminho entre a raiz e determinado nó.
    

Uma árvore binária pode ser representada assim:

```
          A          <- Raiz
        /   \
       B     C        <- Filhos de A
      / \     \
     D   E     F      <- Folhas: D, E e F
```

Nesse exemplo:

- A é a raiz.
    
- B e C são filhos de A.
    
- B e C são irmãos.
    
- D, E e F são folhas.
    
- B é pai de D e E.
    

## 1.2. Caminho e longitude

Caminho é uma sequência de nós em que cada nó é pai do próximo.

Uma propriedade importante das árvores é que, se existir um caminho entre dois nós, esse caminho será único.

O caminho pode ser percorrido da raiz até uma folha, sendo chamado de ramo ou galho da árvore.

Longitude de um caminho: representa a quantidade de ligações entre os nós percorridos.

Ou seja, para um caminho com N nós:

![[Pasted image 20261109193614.png]]

Exemplo:

```
       A
      /
     B
    /
   C
```

O caminho de A até C possui:

- 3 nós (A, B e C).
    
- 2 ligações.
    
- Longitude igual a 2.
    

Um caminho de um nó para ele mesmo possui longitude 0.

## 1.3. Altura de um nó e de uma árvore

Altura de um nó: é a maior longitude entre esse nó e uma de suas folhas descendentes.

Sempre consideramos o caminho mais longo, e não o mais curto.

- Uma folha possui altura 0.
    
- Um nó com filhos possui altura igual a 1 + a maior altura entre suas subárvores.
    

Altura de uma árvore: é a altura da raiz, ou seja, a maior longitude de um caminho entre a raiz e uma folha.

Exemplo:

```
          A             Altura: 3
        /   \
       B     C          Altura de B: 2
      /       \
     D         E        Altura de D e C : 1
    /
   F                    Altura de F e E: 0
```

Nesse exemplo, a altura da árvore é 3, pois o maior caminho é A → B → D → F.

Convenção utilizada nas implementações:

- Árvore vazia: altura -1.
    
- Folha: altura 0.
    

Essa convenção facilita o cálculo recursivo da altura.

![[Pasted image 20261109193755.png]]

## 1.4. Nível de um nó

O nível representa a longitude do caminho entre a raiz e determinado nó.

- Raiz: nível 0.
    
- Filho da raiz: nível 1.
    
- Neto da raiz: nível 2.
    
- Cada nível abaixo aumenta em 1.
    

Exemplo:

```
          A             Nível 0
        /   \
       B     C          Nível 1
      / \     \
     D   E     F        Nível 2
```

Importante: o nível é contado de cima para baixo, enquanto a altura considera o maior caminho de um nó até suas folhas.

O último nível ocupado da árvore corresponde à sua altura.

## 1.5. Peso de uma árvore

O peso é a quantidade total de nós existentes na árvore.

O peso de uma árvore vazia é 0.

Podemos calcular recursivamente:

![[Pasted image 20261109193833.png]]

## 2. Tipos de árvores binárias

Existem algumas classificações importantes de árvores binárias.

### 2.1. Árvore binária completa

Uma árvore binária é considerada completa, conforme a definição utilizada no material da disciplina, quando cada nó possui:

- Exatamente dois filhos; ou
    
- Nenhum filho.
    

Ou seja, não pode existir um nó com apenas um filho.

```
          A
        /   \
       B     C
      / \   / \
     D   E F   G
	/ \
   H   j
```

Nesse exemplo, todos os nós internos possuem dois filhos e todas as folhas não possuem filhos.

### 2.2. Árvore binária cheia

Uma árvore binária é cheia quando:

1. É completa.
    
2. Todas as folhas estão no mesmo nível.
    

Exemplo:

```
          A
        /   \
       B     C
      / \   / \
     D   E F   G
```

Todas as folhas estão no nível 2.

### 2.3. Árvore binária quase cheia

Uma árvore é considerada quase cheia quando está cheia até o penúltimo nível e os nós do último nível são posicionados o mais à esquerda possível.

Exemplo:

```
          A
        /   \
       B     C
      / \   /
     D   E F
```

Essa classificação é importante para entender estruturas como heaps.

### 2.4. Árvore binária degenerada

É uma árvore em que cada nó interno possui apenas um filho, fazendo com que a árvore se comporte como uma lista encadeada.

Exemplo:

```
     1
      \
       2
        \
         3
          \
           4
```

Nesse caso, a altura cresce proporcionalmente à quantidade de nós.

## 3. Fórmulas importantes

Considere:

- \(N\): quantidade de nós.
    
- \(h\): altura da árvore.
    

### 3.1. Quantidade máxima de nós por nível

Em uma árvore binária, cada nível pode possuir, no máximo, o dobro de nós do nível anterior.

|Nível|Quantidade máxima|
|---|---|
|0|\(2^0 = 1\)|
|1|\(2^1 = 2\)|
|2|\(2^2 = 4\)|
|3|\(2^3 = 8\)|
|4|\(2^4 = 16\)|

### 3.2. Quantidade de nós de uma árvore cheia

![[Pasted image 20261108194248.png]]

Exemplo: uma árvore cheia de altura 3 possui:

![[Pasted image 20261108194252.png]]

### 3.3. Altura de uma árvore degenerada

Em uma árvore degenerada, cada nó interno possui somente um filho.

![[Pasted image 20261108194300.png]]

Exemplo: uma árvore com 5 nós pode possuir altura máxima igual a 4.

### 3.4. Altura mínima e máxima

Para uma árvore binária com N nós:

- Altura máxima: ocorre quando a árvore está degenerada.

![[Pasted image 20261108194310.png]]

- Altura mínima: ocorre quando os nós estão distribuídos de maneira a ocupar o menor número possível de níveis.

![[Pasted image 20261108194315.png]]

A fórmula da altura mínima considera N maior que zero.

*Observação: a expressão log₂(N + 1) − 1 é utilizada quando se conhece a quantidade de nós de uma árvore cheia e se deseja encontrar sua altura.*

## 4. Caminhamento em árvores binárias

O caminhamento é o processo de visitar todos os nós de uma árvore seguindo uma determinada ordem.

Existem duas formas principais:

1. Profundidade (DFS): percorre um ramo da árvore antes de passar para outro.
    
2. Largura (BFS): percorre a árvore nível por nível.
    

### 4.1. Caminhamento em profundidade

Existem três maneiras principais de realizar esse caminhamento: pré-ordem, em ordem e pós-ordem.

Considere a seguinte árvore:

```
          A
        /   \
       B     C
      / \     \
     D   E     F
        / \
       G   H
```

1. Pré-ordem (Raiz → Esquerda → Direita)

Primeiro visita a raiz, depois percorre a subárvore esquerda e, por último, a direita.

Ordem:

```
A → B → D → E → G → H → C → F
```

2. Em ordem (Esquerda → Raiz → Direita)

Primeiro percorre a subárvore esquerda, depois visita a raiz e, por último, percorre a subárvore direita.

Ordem:

```
D → B → G → E → H → A → C → F
```

3. Pós-ordem (Esquerda → Direita → Raiz)

Primeiro percorre a subárvore esquerda, depois a direita e, por último, visita a raiz.

Ordem:

```
D → G → H → E → B → F → C → A
```

Dica para memorizar:

|Caminhamento|Posição da raiz|
|---|---|
|Pré-ordem|Primeiro|
|Em ordem|No meio|
|Pós-ordem|Último|

Os três caminhamentos podem ser implementados utilizando recursividade.

### 4.2. Caminhamento em largura (por níveis)

Também chamado de caminhamento em níveis.

Percorre a árvore de cima para baixo e da esquerda para a direita, visitando todos os nós de um nível antes de avançar para o próximo.

Considerando a árvore anterior:

```
          A
        /   \
       B     C
      / \     \
     D   E     F
        / \
       G   H
```

Ordem:

```
A → B → C → D → E → F → G → H
```

Implementação utilizando fila:

O caminhamento em níveis utiliza uma fila (FIFO), pois precisamos processar os nós na mesma ordem em que foram encontrados.

Funcionamento:

1. Insere a raiz na fila.
    
2. Retira o primeiro nó da fila.
    
3. Visita esse nó.
    
4. Insere seu filho esquerdo na fila, se existir.
    
5. Insere seu filho direito na fila, se existir.
    
6. Repete o processo até a fila ficar vazia.
    

Exemplo em C:

``` c
void caminharPorNiveis(Arvore *raiz)
{
    // Verifica se a árvore está vazia.
    if (raiz == NULL)
        return;

    // Cria e inicializa a fila de nós.
    Fila fila;
    inicializarFila(&fila);

    // Insere a raiz na fila.
    enfileirar(&fila, raiz);

    // Continua enquanto existirem nós na fila.
    while (!filaVazia(&fila))
    {
        // Retira o primeiro nó da fila.
        No *atual = desenfileirar(&fila);

        // Visita o nó atual.
        printf("%d ", atual->valor);

        // Insere o filho esquerdo, se existir.
        if (atual->esquerda != NULL)
            enfileirar(&fila, atual->esquerda);

        // Insere o filho direito, se existir.
        if (atual->direita != NULL)
            enfileirar(&fila, atual->direita);
    }
}
```

## 5. Árvore Binária de Busca (ABB)

Uma Árvore Binária de Busca (ABB) é uma árvore binária que organiza os valores de maneira que seja possível realizar buscas sem precisar percorrer todos os nós.

Sua principal propriedade é:

- Todos os valores da subárvore esquerda são menores que o valor da raiz.
    
- Todos os valores da subárvore direita são maiores que o valor da raiz.
    

![[Pasted image 20261108194403.png]]

Onde:

- SAE: subárvore à esquerda.
    
- R: raiz.
    
- SAD: subárvore à direita.
    
### 5.1. Exemplo de ABB

```
           10
         /    \
        5      15
       / \    /  \
      3   7  12   20
```

Observe:

- À esquerda de 10 estão os valores menores que 10.
    
- À direita de 10 estão os valores maiores que 10.
    
- Essa mesma regra é aplicada recursivamente a todos os nós.
    

Propriedade importante: ao realizar um caminhamento em ordem (in-order) em uma ABB, os valores são visitados em ordem crescente.

Resultado:

```
3 → 5 → 7 → 10 → 12 → 15 → 20
```

### 5.2. Busca

Para encontrar um valor, comparamos o elemento desejado com a raiz atual.

Funcionamento:

1. Se a árvore estiver vazia, o elemento não existe.
    
2. Se o valor procurado for igual à raiz, encontramos o elemento.
    
3. Se for menor, continuamos pela subárvore esquerda.
    
4. Se for maior, continuamos pela subárvore direita.
    

Exemplo: procurar o valor 12.

```
           10
         /    \
        5      15
              /  \
             12   20
```

Caminho percorrido:

```
10 → 15 → 12
```

Não precisamos visitar os outros nós.

### 5.3. Inserção

A inserção segue praticamente a mesma lógica da busca.

1. Compara o novo valor com a raiz.
    
2. Se for menor, segue para a esquerda.
    
3. Se for maior, segue para a direita.
    
4. Quando encontrar uma posição vazia, insere o novo nó.
    

A inserção acontece em uma posição de folha, pois o novo nó será inserido onde não existe outro nó.

Exemplo: inserir o valor 8.

```
           10
         /    \
        5      15
       / \
      3   7
           \
            8
```

### 5.4. Remoção

A remoção é mais complexa porque precisamos reorganizar os ponteiros para preservar a propriedade da ABB.

Existem três casos principais:

Caso 1 — O nó é uma folha

Basta liberar a memória do nó e atualizar o ponteiro do pai para `NULL`.

Antes:

```
      10
     /
    5
   /
  3
```

Remover 3:

```
      10
     /
    5
```

Caso 2 — O nó possui apenas um filho

O filho ocupa o lugar do nó removido.

Antes:

```
      10
     /
    5
     \
      7
```

Remover 5:

```
      10
     /
    7
```

Caso 3 — O nó possui dois filhos

Existem duas possibilidades principais:

- Substituir o nó pelo maior valor da subárvore esquerda (antecessor).
    
- Substituir o nó pelo menor valor da subárvore direita (sucessor).
    

Depois, removemos o nó que foi utilizado na substituição.

Exemplo utilizando o maior valor da subárvore esquerda:

Antes:

```
          20
        /    \
       10     30
      / \    /  \
     5  15  25  35
```

Remover 20:

```
          15
        /    \
       10     30
      /      /  \
     5      25  35
```

O valor 15 substituiu o 20, pois era o maior valor da subárvore esquerda.

### 5.5. Complexidade da ABB

A complexidade das operações depende diretamente da altura da árvore.

|Operação|Árvore balanceada|Árvore degenerada|
|---|---|---|
|Busca|\(O(\log n)\)|\(O(n)\)|
|Inserção|\(O(\log n)\)|\(O(n)\)|
|Remoção|\(O(\log n)\)|\(O(n)\)|

Uma ABB comum não garante que a árvore permaneça balanceada. Dependendo da ordem das inserções, ela pode acabar degenerada.

## 6. Árvore AVL

Uma árvore AVL é um tipo de Árvore Binária de Busca (ABB) que possui uma regra adicional para manter a árvore balanceada.

Seu objetivo é evitar que a árvore fique degenerada, mantendo uma altura proporcional a \(\log n\).

Importante: uma AVL não garante a menor altura possível, mas garante que a árvore permaneça suficientemente balanceada para que busca, inserção e remoção tenham complexidade \(O(\log n)\).


### 6.1. Fator de balanceamento (FB)

O fator de balanceamento indica a diferença entre as alturas das subárvores esquerda e direita de um nó.

Podemos defini-lo como:

![[Pasted image 20261108194521.png]]

Onde:

- \(h_E\): altura da subárvore esquerda.
    
- \(h_D\): altura da subárvore direita.
    

A propriedade AVL determina que:

![[Pasted image 20261108194534.png]]

Ou seja, a diferença entre as alturas das subárvores de qualquer nó deve ser, no máximo, 1.

Os possíveis fatores de balanceamento de um nó regulado são:

|FB|Significado|
|---|---|
|-1|Subárvore direita é 1 nível maior|
|0|Subárvores possuem a mesma altura|
|+1|Subárvore esquerda é 1 nível maior|

Quando o fator de balanceamento ultrapassa esses valores, o nó está desregulado.

Exemplo de uma AVL:

```
          10
         /  \
        5    15
       /      \
      3        20
```

O nó 10 possui subárvores com a mesma altura. O nó 5 possui diferença de altura igual a 1. Portanto, todos os nós estão regulados.

### 6.2. Inserção em uma árvore AVL

A inserção em uma AVL começa da mesma maneira que em uma ABB.

Entretanto, depois da inserção, precisamos verificar se algum nó ficou desbalanceado.

O processo é:

1. Realizar a inserção normalmente, seguindo as regras de uma ABB.
    
2. Voltar pelo caminho percorrido em direção à raiz.
    
3. Verificar o fator de balanceamento dos ancestrais.
    
4. Se algum nó estiver desregulado, realizar as rotações necessárias.
    

O primeiro ancestral desregulado mais próximo do nó inserido é utilizado para identificar o ponto de correção.


### 6.3. Rotações AVL

As rotações são operações que reorganizam os ponteiros dos nós para recuperar o balanceamento sem perder a propriedade da ABB.

Existem quatro situações principais:

1. Rotação simples à direita (caso LL)

O desbalanceamento acontece na esquerda do nó e também na esquerda de seu filho esquerdo.

Antes:

```
        30
       /
      20
     /
    10
```

Depois:

```
        20
       /  \
      10   30
```

O filho esquerdo sobe e passa a ocupar a posição do nó desbalanceado.

2. Rotação dupla à direita (caso LR)

O desbalanceamento acontece na esquerda do nó, mas na direita de seu filho esquerdo.

Antes:

```
        30
       /
      10
        \
         20
```

Depois:

```
        20
       /  \
      10   30
```

São realizadas duas rotações:

1. Rotação à esquerda no filho esquerdo.
    
2. Rotação à direita no nó desbalanceado.
    

3. Rotação simples à esquerda (caso RR)

O desbalanceamento acontece na direita do nó e também na direita de seu filho direito.

Antes:

```
    10
      \
       20
         \
          30
```

Depois:

```
        20
       /  \
      10   30
```

O filho direito sobe e passa a ocupar a posição do nó desbalanceado.

4. Rotação dupla à esquerda (caso RL)

O desbalanceamento acontece na direita do nó, mas na esquerda de seu filho direito.

Antes:

```
    10
      \
       30
      /
     20
```

Depois:

```
        20
       /  \
      10   30
```

São realizadas duas rotações:

1. Rotação à direita no filho direito.
    
2. Rotação à esquerda no nó desbalanceado.
    

### 6.4. Resumo das rotações

Esta é uma das partes mais importantes para estudar para a prova.

|Desbalanceamento|Situação|Rotação|
|---|---|---|
|LL|Esquerda da esquerda|Simples à direita|
|LR|Direita da esquerda|Dupla à direita|
|RR|Direita da direita|Simples à esquerda|
|RL|Esquerda da direita|Dupla à esquerda|

Outra maneira de memorizar:

- Simples: o caminho do crescimento segue na mesma direção (esquerda-esquerda ou direita-direita).
    
- Dupla: o caminho muda de direção (esquerda-direita ou direita-esquerda).
    

### 6.5. Complexidade da árvore AVL

Como a AVL mantém sua altura em \(O(\log n)\), suas operações possuem as seguintes complexidades:

|Operação|Complexidade|
|---|---|
|Busca|\(O(\log n)\)|
|Inserção|\(O(\log n)\)|
|Remoção|\(O(\log n)\)|
|Rotação simples ou dupla|\(O(1)\)|

A rotação possui complexidade constante porque consiste basicamente em reorganizar alguns ponteiros.

# Algoritmos de ordenação

https://visualgo.net/en/sorting


Os algoritmos de ordenação (Sorting Algorithms) são métodos utilizados para organizar elementos de uma coleção seguindo uma determinada ordem.

A ordenação pode ser:

- Crescente: do menor para o maior.
    
- Decrescente: do maior para o menor.
    

Exemplo de uma lista desordenada:

```
[5, 3, 8, 1, 2]
```

Após a ordenação crescente:

```
[1, 2, 3, 5, 8]
```

## Conceitos importantes

- Comparação: verifica qual de dois elementos possui maior ou menor valor.
    
- Troca (swap): altera a posição de dois elementos.
    
- Ordenação in-place: realiza a ordenação diretamente na estrutura original, utilizando pouca memória auxiliar.
    
- Ordenação estável: mantém a ordem relativa dos elementos que possuem valores iguais.
    
- Complexidade: representa o custo computacional do algoritmo, geralmente analisado em relação à quantidade de elementos (`n`).
    

## Comparação entre algoritmos

|Algoritmo|Melhor caso|Caso médio|Pior caso|
|---|---|---|---|
|Bubble Sort|O(n)|O(n²)|O(n²)|
|Insertion Sort|O(n)|O(n²)|O(n²)|
|Selection Sort|O(n²)|O(n²)|O(n²)|
|Quick Sort|O(n log n)|O(n log n)|O(n²)|
|Merge Sort|O(n log n)|O(n log n)|O(n log n)|

## 1. Bubble Sort (algoritmo da bolha)

Ordenação por comparação e troca

O Bubble Sort é um algoritmo de ordenação simples, baseado na comparação e troca de elementos adjacentes.

Seu funcionamento consiste em percorrer o vetor várias vezes, comparando dois elementos vizinhos e realizando uma troca quando estiverem fora da ordem desejada.

A cada passagem completa, o maior elemento ainda não ordenado é deslocado para o final do vetor, como se estivesse subindo até a superfície de uma bolha.

### Como funciona?

1. Percorre o vetor comparando dois elementos adjacentes.
    
2. Se o elemento atual for maior que o próximo, realiza a troca.
    
3. Continua até chegar ao final do vetor.
    
4. Repete o processo até que todos os elementos estejam ordenados.
    
5. Quando nenhuma troca acontece durante uma passagem, o algoritmo pode encerrar antecipadamente.
    

### Exemplo

Vetor inicial:

``` c
[5, 3, 8, 1, 2]
```

Primeira passagem:

``` c
[5, 3, 8, 1, 2]  → troca 5 e 3
[3, 5, 8, 1, 2]  → não troca 5 e 8
[3, 5, 8, 1, 2]  → troca 8 e 1
[3, 5, 1, 8, 2]  → troca 8 e 2
[3, 5, 1, 2, 8]
```

O maior elemento (`8`) chegou à última posição.

Segunda passagem:

``` c
[3, 5, 1, 2, 8]
[3, 1, 5, 2, 8]
[3, 1, 2, 5, 8]
```

O elemento `5` chegou à sua posição definitiva.

O processo continua até obter:

``` c
[1, 2, 3, 5, 8]
```

### Implementação em C

``` c
void bubble_sort(int vetor[], int tamanho)
{
    // Percorre o vetor realizando as passagens.
    for (int i = 0; i < tamanho - 1; i++)
    {
        // Indica se ocorreu alguma troca.
        int trocou = 0;

        // Compara os elementos adjacentes.
        for (int j = 0; j < tamanho - 1 - i; j++)
        {
            // Verifica se os elementos estão fora de ordem.
            if (vetor[j] > vetor[j + 1])
            {
                // Realiza a troca dos elementos.
                int temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;

                trocou = 1;
            }
        }

        // Se nenhuma troca aconteceu, o vetor já está ordenado.
        if (!trocou)
        {
            break;
        }
    }
}
```

### Complexidade

|Caso|Complexidade|
|---|---|
|Melhor caso|O(n)|
|Caso médio|O(n²)|
|Pior caso|O(n²)|

- Melhor caso: vetor já ordenado, utilizando a otimização `trocou`.
    
- Pior caso: vetor em ordem inversa.
    
- Memória auxiliar: O(1).
    
- Estável: sim.
    

Vantagem: implementação simples e fácil de compreender.

Desvantagem: apresenta baixo desempenho para grandes quantidades de elementos.

## 2. Insertion Sort (ordenação por inserção)

Ordenação por inserção

O Insertion Sort funciona de maneira semelhante à organização de cartas na mão.

A ideia é construir uma parte ordenada do vetor, inserindo cada novo elemento na posição correta dentro dessa parte.

### Como funciona?

1. Considera o primeiro elemento como uma parte já ordenada.
    
2. Seleciona o próximo elemento, chamado de `key` (chave).
    
3. Compara a chave com os elementos anteriores.
    
4. Desloca para a direita os elementos maiores que a chave.
    
5. Insere a chave na posição correta.
    
6. Repete o processo até percorrer todo o vetor.
    

### Exemplo

Vetor inicial:

```
[5, 3, 8, 1, 2]
```

Primeira inserção: seleciona `3`.

```
[5, 3, 8, 1, 2]
```

Como `3` é menor que `5`, desloca `5` e insere `3`:

```
[3, 5, 8, 1, 2]
```

Segunda inserção: seleciona `8`.

Como `8` é maior que `5`, permanece na posição atual:

```
[3, 5, 8, 1, 2]
```

Terceira inserção: seleciona `1`.

Desloca os elementos maiores que `1`:

```
[3, 5, 8, 1, 2]
[3, 5, 8, 8, 2]
[3, 5, 5, 8, 2]
[3, 3, 5, 8, 2]
[1, 3, 5, 8, 2]
```

Quarta inserção: seleciona `2`.

```
[1, 2, 3, 5, 8]
```

Vetor ordenado!

### Implementação em C

``` c
void insertion_sort(int vetor[], int tamanho)
{
    // Começa pelo segundo elemento, pois o primeiro já está ordenado.
    for (int i = 1; i < tamanho; i++)
    {
        // Armazena o elemento que será inserido.
        int key = vetor[i];

        // Começa comparando com o elemento anterior.
        int j = i - 1;

        // Desloca os elementos maiores que a chave para a direita.
        while (j >= 0 && vetor[j] > key)
        {
            vetor[j + 1] = vetor[j];
            j--;
        }

        // Insere a chave na posição correta.
        vetor[j + 1] = key;
    }
}
```

### Complexidade

|Caso|Complexidade|
|---|---|
|Melhor caso|O(n)|
|Caso médio|O(n²)|
|Pior caso|O(n²)|

- Melhor caso: vetor já ordenado.
    
- Pior caso: vetor em ordem inversa.
    
- Memória auxiliar: O(1).
    
- Estável: sim.
    

Vantagem: eficiente para vetores pequenos ou quase ordenados.

Desvantagem: pode apresentar baixo desempenho quando existem muitos elementos fora de ordem.

## 3. Selection Sort (ordenação por seleção)

Ordenação por seleção

O Selection Sort organiza os elementos selecionando repetidamente o menor valor da parte ainda não ordenada e colocando-o na posição correta.

Diferentemente do Bubble Sort, que realiza várias trocas entre elementos adjacentes, o Selection Sort procura o menor elemento e realiza uma troca por passagem, no máximo.

### Como funciona?

1. Considera a primeira posição como a posição que receberá o menor elemento.
    
2. Percorre o restante do vetor procurando o menor valor.
    
3. Guarda a posição desse menor elemento.
    
4. Ao terminar a busca, troca o menor elemento com o elemento da posição atual.
    
5. Avança para a próxima posição.
    
6. Repete até ordenar o vetor.
    

### Exemplo

Vetor inicial:

```
[5, 3, 8, 1, 2]
```

Primeira passagem:

Procura o menor elemento de todo o vetor.

```
[5, 3, 8, 1, 2]
```

O menor elemento é `1`.

Troca `1` com o primeiro elemento:

```
[1, 3, 8, 5, 2]
```

Segunda passagem:

Agora procura o menor elemento a partir da segunda posição.

O menor elemento é `2`.

```
[1, 2, 8, 5, 3]
```

Terceira passagem:

O menor elemento restante é `3`.

```
[1, 2, 3, 5, 8]
```

Vetor ordenado!

### Implementação em C

``` c
void selection_sort(int vetor[], int tamanho)
{
    // Percorre as posições que receberão os menores elementos.
    for (int i = 0; i < tamanho - 1; i++)
    {
        // Considera o elemento atual como o menor.
        int menor = i;

        // Procura o menor elemento na parte não ordenada.
        for (int j = i + 1; j < tamanho; j++)
        {
	        
            if (vetor[j] < vetor[menor])
            {
                menor = j; 
            }
        }

        // Realiza a troca somente se encontrou outro menor elemento.
        if (menor != i)
        {
            int temp = vetor[i];
            vetor[i] = vetor[menor];
            vetor[menor] = temp;
        }
    }
}
```

### Complexidade

|Caso|Complexidade|
|---|---|
|Melhor caso|O(n²)|
|Caso médio|O(n²)|
|Pior caso|O(n²)|

- Memória auxiliar: O(1).
    
- Estável: não, na implementação tradicional.
    
- Quantidade de trocas: no máximo `n - 1`.
    

Vantagem: realiza poucas trocas, mesmo quando o vetor está completamente desordenado.

Desvantagem: sempre percorre a parte não ordenada para encontrar o menor elemento, mesmo quando o vetor já está ordenado.

## 4. Quick Sort (ordenação rápida)

Ordenação por divisão e conquista

O Quick Sort é um algoritmo de ordenação baseado na estratégia de divisão e conquista (Divide and Conquer).

Seu funcionamento consiste em escolher um elemento chamado pivô (pivot) e reorganizar o vetor de maneira que:

- Elementos menores que o pivô fiquem à esquerda.
    
- Elementos maiores que o pivô fiquem à direita.
    

Depois dessa reorganização, o pivô estará em sua posição definitiva. O algoritmo repete o processo recursivamente nas duas partes do vetor.

### Como funciona?

1. Escolhe um elemento do vetor como pivô.
    
2. Percorre os elementos, separando os menores e maiores que o pivô.
    
3. Posiciona o pivô entre as duas partes.
    
4. Executa o Quick Sort recursivamente na parte esquerda.
    
5. Executa o Quick Sort recursivamente na parte direita.
    
6. Continua até que todas as partes tenham tamanho zero ou um.
    

### Exemplo

Vetor inicial:

```
[5, 3, 8, 1, 2]
```

Considerando o último elemento como pivô:

```
Pivô = 2
```

Após a partição:

```
[1, 2, 8, 5, 3]
    ↑
  Pivô
```

O pivô `2` está em sua posição definitiva.

Agora, o algoritmo trabalha separadamente com as duas partes:

```
Esquerda: [1]

Direita: [8, 5, 3]
```

O processo continua recursivamente até obter:

```
[1, 2, 3, 5, 8]
```

### Implementação em C

``` c
// Organiza os elementos em relação ao pivô.
int partition(int vetor[], int inicio, int fim)
{
    // Escolhe o último elemento como pivô.
    int pivo = vetor[fim];

    // Representa a posição dos elementos menores ou iguais ao pivô.
    int i = inicio - 1;

    // Percorre os elementos até o pivô.
    for (int j = inicio; j < fim; j++)
    {
        // Verifica se o elemento é menor ou igual ao pivô.
        if (vetor[j] <= pivo)
        {
            i++;

            // Troca os elementos de posição.
            int temp = vetor[i];
            vetor[i] = vetor[j];
            vetor[j] = temp;
        }
    }

    // Coloca o pivô na posição correta.
    int temp = vetor[i + 1];
    vetor[i + 1] = vetor[fim];
    vetor[fim] = temp;

    // Retorna a posição definitiva do pivô.
    return i + 1;
}

// Realiza a ordenação recursivamente.
void quick_sort(int vetor[], int inicio, int fim)
{
    // Verifica se ainda existem elementos para ordenar.
    if (inicio < fim)
    {
        // Organiza o vetor e obtém a posição do pivô.
        int pivo = partition(vetor, inicio, fim);

        // Ordena a parte esquerda do pivô.
        quick_sort(vetor, inicio, pivo - 1);

        // Ordena a parte direita do pivô.
        quick_sort(vetor, pivo + 1, fim);
    }
}
```

Para chamar:

```
quick_sort(vetor, 0, tamanho - 1);
```

### Complexidade

|Caso|Complexidade|
|---|---|
|Melhor caso|O(n log n)|
|Caso médio|O(n log n)|
|Pior caso|O(n²)|

- Melhor caso: o pivô divide o vetor em partes aproximadamente iguais.
    
- Pior caso: o pivô divide o vetor de maneira muito desigual, por exemplo, isolando apenas um elemento por passagem.
    
- Memória auxiliar: O(log n) em média para a pilha de recursão; O(n) no pior caso.
    
- Estável: não, na implementação tradicional.
    

Vantagem: geralmente apresenta excelente desempenho em grandes conjuntos de dados.

Desvantagem: a escolha inadequada do pivô pode provocar desempenho O(n²).

## 5. Merge Sort (ordenação por intercalação)

Ordenação por divisão e conquista

O Merge Sort é um algoritmo baseado na estratégia de divisão e conquista.

Diferentemente do Quick Sort, que divide o vetor utilizando um pivô, o Merge Sort divide o vetor em duas metades até que cada parte tenha apenas um elemento.

Depois, realiza a intercalação (merge) dessas partes, combinando os elementos em ordem crescente.

### Como funciona?

1. Divide o vetor em duas metades.
    
2. Continua dividindo cada metade recursivamente.
    
3. Quando cada parte possuir apenas um elemento, começa o processo de combinação.
    
4. Compara os elementos das duas partes.
    
5. Insere os menores elementos primeiro em um vetor auxiliar.
    
6. Continua até combinar todas as partes ordenadamente.
    

### Exemplo

Vetor inicial:

```
[5, 3, 8, 1]
```

Primeira etapa: divisão

```
       [5, 3, 8, 1]
          /    \
      [5, 3]  [8, 1]
       / \     / \
      [5][3]  [8][1]
```

Segunda etapa: intercalação

Combina os elementos menores primeiro:

```
[5] + [3] → [3, 5]

[8] + [1] → [1, 8]
```

Terceira etapa: combinação final

```
[3, 5] + [1, 8]

Resultado:

[1, 3, 5, 8]
```

### Implementação em C

``` c
// Combina duas partes ordenadas em uma única parte ordenada.
void merge(int vetor[], int inicio, int meio, int fim)
{
    // Calcula a quantidade de elementos de cada metade.
    int n1 = meio - inicio + 1;
    int n2 = fim - meio;

    // Cria vetores auxiliares para armazenar as duas metades.
    int esquerda[n1];
    int direita[n2];

    // Copia os elementos da primeira metade.
    for (int i = 0; i < n1; i++)
    {
        esquerda[i] = vetor[inicio + i];
    }

    // Copia os elementos da segunda metade.
    for (int j = 0; j < n2; j++)
    {
        direita[j] = vetor[meio + 1 + j];
    }

    // Inicializa os índices de comparação e inserção.
    int i = 0, j = 0, k = inicio;

    // Compara os elementos das duas metades.
    while (i < n1 && j < n2)
    {
        // Insere o menor elemento no vetor original.
        if (esquerda[i] <= direita[j])
        {
            vetor[k] = esquerda[i];
            i++;
        }
        else
        {
            vetor[k] = direita[j];
            j++;
        }

        k++;
    }

    // Copia os elementos restantes da primeira metade.
    while (i < n1)
    {
        vetor[k] = esquerda[i];
        i++;
        k++;
    }

    // Copia os elementos restantes da segunda metade.
    while (j < n2)
    {
        vetor[k] = direita[j];
        j++;
        k++;
    }
}

// Divide o vetor recursivamente até chegar a partes unitárias.
void merge_sort(int vetor[], int inicio, int fim)
{
    // Verifica se a parte ainda possui mais de um elemento.
    if (inicio < fim)
    {
        // Calcula o ponto médio do vetor.
        int meio = inicio + (fim - inicio) / 2;

        // Ordena a primeira metade.
        merge_sort(vetor, inicio, meio);

        // Ordena a segunda metade.
        merge_sort(vetor, meio + 1, fim);

        // Combina as duas metades ordenadamente.
        merge(vetor, inicio, meio, fim);
    }
}
```

Para chamar:

```
merge_sort(vetor, 0, tamanho - 1);
```

Observação: a implementação utiliza vetores auxiliares de tamanho variável (VLA), suportados pelo C99. Para vetores muito grandes, pode ser preferível utilizar alocação dinâmica com malloc.

### Complexidade

|Caso|Complexidade|
|---|---|
|Melhor caso|O(n log n)|
|Caso médio|O(n log n)|
|Pior caso|O(n log n)|

- Memória auxiliar: O(n).
    
- Estável: sim, quando a intercalação mantém a ordem dos elementos iguais.
    
- Estratégia: divisão e conquista.
    

Vantagem: mantém desempenho previsível, independentemente da disposição inicial dos elementos.

Desvantagem: necessita de memória auxiliar para realizar a intercalação.

## 6. Comparação geral

| Característica | Bubble            | Insertion | Selection | Quick               | Merge               |
| -------------- | ----------------- | --------- | --------- | ------------------- | ------------------- |
| Estratégia     | Trocas adjacentes | Inserção  | Seleção   | Divisão e conquista | Divisão e conquista |
| Melhor caso    | O(n)              | O(n)      | O(n²)     | O(n log n)          | O(n log n)          |
| Pior caso      | O(n²)             | O(n²)     | O(n²)     | O(n²)               | O(n log n)          |
| In-place       | Sim               | Sim       | Sim       | Sim*                | Não                 |
| Estável        | Sim               | Sim       | Não       | Não                 | Sim                 |

*Quick Sort utiliza memória adicional para a recursão, mas sua partição é realizada diretamente no vetor.

## 7. Quando utilizar cada algoritmo?

- Bubble Sort: aprendizado dos conceitos básicos de comparação e troca.
    
- Insertion Sort: vetores pequenos ou quase ordenados.
    
- Selection Sort: situações em que se deseja reduzir a quantidade de trocas.
    
- Quick Sort: grandes conjuntos de dados, quando se busca bom desempenho médio.
    
- Merge Sort: grandes conjuntos de dados quando se deseja desempenho garantido e estabilidade.
    


# Busca sequencial e binária

A pesquisa (busca) é a operação que permite encontrar um determinado elemento em um conjunto de dados ou concluir que ele não existe.

Existem diferentes algoritmos de busca, e a escolha depende principalmente de como os dados estão organizados (ordenados ou não).

## Busca sequencial ou exaustiva (Sequential Search)

A busca sequencial consiste em percorrer os elementos de uma estrutura de dados, um por um, começando pelo primeiro elemento, até encontrar o valor procurado ou chegar ao final da estrutura.

- Dados: podem estar ordenados ou não ordenados.
    
- Funcionamento: percorre os elementos sequencialmente, realizando comparações.
    
- Complexidade: melhor caso O(1) e pior caso O(n).
    

Funcionamento:

1. Começa pelo primeiro elemento da estrutura.
    
2. Compara o elemento atual com o valor procurado.
    
3. Se forem iguais, retorna a posição do elemento.
    
4. Caso contrário, passa para o próximo elemento.
    
5. Se chegar ao final sem encontrar o valor, retorna que o elemento não existe.
    

Complexidade:

- Melhor caso — O(1): quando o elemento procurado está na primeira posição, sendo necessária apenas uma comparação.
    
- Pior caso — O(n): quando o elemento está na última posição ou não existe na estrutura, sendo necessário percorrer todos os elementos.
    
- Caso médio — O(n): em média, é necessário percorrer uma parte significativa dos elementos.
    


Observação:

Quando os dados não estão ordenados, a busca sequencial é uma alternativa adequada, pois não depende de uma organização prévia dos elementos.

Também pode ser utilizada em dados ordenados, mas, nesse caso, existe uma otimização possível: como os elementos estão em ordem crescente, a busca pode parar quando encontrar um elemento maior que o valor procurado.

### Exemplo

Considerando o vetor:

```
int valores[] = {10, 20, 30, 40, 50};
```

Procurando pelo valor `40`:

|Comparação|Elemento atual|Resultado|
|---|---|---|
|1ª|10|Diferente|
|2ª|20|Diferente|
|3ª|30|Diferente|
|4ª|40|Encontrado!|

O elemento foi encontrado na posição `3` (índice do vetor).

## Busca binária (Binary Search)

A busca binária é um algoritmo que permite encontrar um elemento dividindo repetidamente o espaço de busca pela metade.

Pré-requisito: os dados precisam estar ordenados.

- Dados: obrigatoriamente ordenados.
    
- Funcionamento: divide o intervalo de busca pela metade a cada comparação.
    
- Complexidade: melhor caso O(1) e pior caso O(log n).
    

Funcionamento:

1. Define o início e o fim do intervalo de busca.
    
2. Calcula a posição do elemento do meio.
    
3. Compara o valor procurado com o elemento do meio.
    
4. Existem três possibilidades:
    
    - Igual: o elemento foi encontrado.
        
    - Menor: continua a busca na metade esquerda.
        
    - Maior: continua a busca na metade direita.
        
    
5. Repete o processo até encontrar o elemento ou até não existir mais intervalo para pesquisar.
    

Complexidade:

- Melhor caso — O(1): quando o elemento procurado está exatamente na posição central na primeira comparação.
    
- Pior caso — O(log n): quando são necessárias várias divisões do intervalo até encontrar o elemento ou concluir que ele não existe.
    

### Implementação iterativa em C

A versão iterativa utiliza uma estrutura de repetição (`while`) para realizar as divisões do intervalo.

``` c
int PesquisaBinaria(int Elem, int V[], int tam)
{
    // Define os limites inicial e final da busca.
    int inicio = 0;
    int fim = tam - 1;

    // Continua enquanto existir um intervalo de busca.
    while (inicio <= fim)
    {
        // Calcula a posição central do intervalo.
        int meio = inicio + (fim - inicio) / 2;

        // Verifica se o elemento foi encontrado.
        if (Elem == V[meio])
        {
            return meio;
        }

        // Se o elemento procurado for menor, busca na metade esquerda.
        if (Elem < V[meio])
        {
            fim = meio - 1;
        }
        // Caso contrário, busca na metade direita.
        else
        {
            inicio = meio + 1;
        }
    }

    // Retorna -1 caso o elemento não seja encontrado.
    return -1;
}
```

### Busca binária recursiva

Também é possível implementar a busca binária utilizando recursividade.

Nesse caso, a própria função chama a si mesma para continuar a pesquisa em uma das metades do vetor.

Funcionamento:

1. Verifica se `inicio > fim`. Se verdadeiro, o elemento não existe e retorna `-1`.
    
2. Calcula a posição central.
    
3. Se encontrar o elemento, retorna sua posição.
    
4. Se o elemento for menor que o meio, chama a função novamente considerando a metade esquerda.
    
5. Caso contrário, chama a função considerando a metade direita.
    

``` c
int PesquisaBinaria(int Elem, int V[], int inicio, int fim)
{
    // Verifica se o intervalo de busca está vazio.
    if (inicio > fim)
    {
        return -1;
    }

    // Calcula a posição central do intervalo.
    int meio = inicio + (fim - inicio) / 2;

    // Verifica se o elemento foi encontrado.
    if (Elem == V[meio])
    {
        return meio;
    }

    // Continua a busca na metade esquerda.
    if (Elem < V[meio])
    {
        return PesquisaBinaria(Elem, V, inicio, meio - 1);
    }

    // Continua a busca na metade direita.
    return PesquisaBinaria(Elem, V, meio + 1, fim);
}
```

Para chamar a função:

``` c
int posicao = PesquisaBinaria(60, valores, 0, 6);
```

Observação: a versão recursiva e a iterativa possuem complexidade de tempo O(log n) no pior caso.

## Comparação entre busca sequencial e binária

| Característica                  | Sequencial                     | Binária                        |
| ------------------------------- | ------------------------------ | ------------------------------ |
| Dados ordenados                 | Não obrigatório                | Obrigatório                    |
| Estratégia                      | Percorre elemento por elemento | Divide o intervalo pela metade |
| Melhor caso                     | O(1)                           | O(1)                           |
| Pior caso                       | O(n)                           | O(log n)                       |
| Implementação                   | Mais simples                   | Mais complexa                  |
| Eficiência em grandes conjuntos | Menor                          | Maior                          |



