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

\[ \text{Longitude} = N - 1 \]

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
     D         E        Altura de D e E: 0
    /
   F                    Altura de F: 0
```

Nesse exemplo, a altura da árvore é 3, pois o maior caminho é A → B → D → F.

Convenção utilizada nas implementações:

- Árvore vazia: altura -1.
    
- Folha: altura 0.
    

Essa convenção facilita o cálculo recursivo da altura.

\[ h(n) = 1 + \max(h(esq),h(dir)) \]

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

\[ Peso(T) = 1 + Peso(T_{esq}) + Peso(T_{dir}) \]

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

```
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

Observação: o código é ilustrativo. As funções da fila dependem da implementação utilizada na disciplina.

Atenção para a prova: entenda principalmente o funcionamento do enfileiramento e desenfileiramento. O caminhamento em níveis depende diretamente da estrutura de fila.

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
