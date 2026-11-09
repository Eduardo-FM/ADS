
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

|Característica|Sequencial|Binária|
|---|---|---|
|Dados ordenados|Não obrigatório|Obrigatório|
|Estratégia|Percorre elemento por elemento|Divide o intervalo pela metade|
|Melhor caso|O(1)|O(1)|
|Pior caso|O(n)|O(log n)|
|Implementação|Mais simples|Mais complexa|
|Eficiência em grandes conjuntos|Menor|Maior|

