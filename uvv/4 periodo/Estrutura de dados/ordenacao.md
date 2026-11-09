
# Algoritmos de ordenação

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

```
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

|Característica|Bubble|Insertion|Selection|Quick|Merge|
|---|---|---|---|---|---|
|Estratégia|Trocas adjacentes|Inserção|Seleção|Divisão e conquista|Divisão e conquista|
|Melhor caso|O(n)|O(n)|O(n²)|O(n log n)|O(n log n)|
|Pior caso|O(n²)|O(n²)|O(n²)|O(n²)|O(n log n)|
|In-place|Sim|Sim|Sim|Sim*|Não|
|Estável|Sim|Sim|Não|Não|Sim|

*Quick Sort utiliza memória adicional para a recursão, mas sua partição é realizada diretamente no vetor.

## 7. Quando utilizar cada algoritmo?

- Bubble Sort: aprendizado dos conceitos básicos de comparação e troca.
    
- Insertion Sort: vetores pequenos ou quase ordenados.
    
- Selection Sort: situações em que se deseja reduzir a quantidade de trocas.
    
- Quick Sort: grandes conjuntos de dados, quando se busca bom desempenho médio.
    
- Merge Sort: grandes conjuntos de dados quando se deseja desempenho garantido e estabilidade.
    
