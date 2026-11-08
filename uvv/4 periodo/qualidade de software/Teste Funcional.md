# Teste Funcional, Teste Estrutural e Teste Baseado em Defeitos

Os três são tipos de teste de software utilizados para identificar falhas e melhorar a qualidade de um sistema. A principal diferença entre eles está na maneira como os testes são planejados e no que procuram verificar.

- **Teste funcional:** verifica se o software apresenta os resultados esperados de acordo com os requisitos.
- **Teste estrutural:** verifica o funcionamento interno do código, como condições, decisões, laços e caminhos de execução.
- **Teste baseado em defeitos:** utiliza defeitos que podem ocorrer no software como referência para criar testes capazes de identificá-los.

## 1. Teste Funcional

O teste funcional verifica se as funcionalidades de um sistema atendem aos requisitos especificados. Ele analisa as entradas fornecidas e as saídas produzidas, sem exigir que o testador conheça os detalhes internos da implementação.

Por isso, é frequentemente associado ao **teste de caixa-preta** \(*black-box testing*\).

### Exemplo prático

Imagine um sistema bancário que permite realizar transferências entre contas.

**Entrada**

Saldo: R$ 1.000,00. Transferência solicitada: R$ 200,00.

---

**Resultado esperado**

Transferência realizada com sucesso e saldo atualizado para R$ 800,00.

O testador verifica se a transferência foi realizada corretamente e se os saldos foram atualizados conforme os requisitos, sem precisar analisar como o código foi escrito.

Outros cenários possíveis:

- Tentar transferir um valor superior ao saldo disponível.
- Informar um valor igual a zero ou negativo.
- Tentar transferir para uma conta inexistente.
- Realizar uma transferência com dados válidos.

Em cada cenário, o teste compara o comportamento observado com o comportamento esperado.

### Pontos fortes

- **Verifica os requisitos:** confirma se as funcionalidades entregam os resultados esperados.
- **Não depende da implementação interna:** pode ser realizado mesmo sem acesso ao código-fonte.
- **Representa situações reais de uso:** permite testar o sistema do ponto de vista do usuário.
- **Facilita a validação das regras de negócio:** ajuda a verificar cálculos, permissões, cadastros e operações.
- **Pode ser automatizado:** cenários repetitivos podem ser executados por ferramentas de testes automatizados.

### Pontos fracos

- **Não garante que todo o código foi executado:** uma funcionalidade pode passar nos testes mesmo com partes do código nunca exercitadas.
- **Pode deixar defeitos internos despercebidos:** erros em caminhos específicos podem não aparecer nos cenários escolhidos.
- **Depende da qualidade dos requisitos:** requisitos incompletos ou ambíguos podem resultar em testes inadequados.
- **Pode exigir muitos cenários:** funcionalidades com várias combinações de entradas e regras de negócio demandam muitos testes.
- **Não garante a ausência de defeitos:** passar nos testes demonstra que os cenários avaliados tiveram os resultados esperados, não que o sistema esteja livre de erros.

### Situações ideais de uso

- Verificar se uma tela de login aceita credenciais válidas e rejeita inválidas.
- Conferir se um sistema calcula corretamente o valor de uma compra.
- Validar regras de negócio, como aprovação ou reprovação de uma avaliação.
- Testar APIs, cadastros, consultas e operações de um sistema.
- Verificar se uma funcionalidade atende aos requisitos antes de sua entrega.

### Quando não é recomendado utilizá-lo isoladamente

O teste funcional não é suficiente quando o objetivo é investigar a lógica interna do código, garantir a execução de caminhos específicos ou identificar defeitos que não aparecem nos cenários selecionados.

Por exemplo, um método pode produzir o resultado correto para os dados testados, mas conter uma condição incorreta que só será executada com uma entrada específica. Nesse caso, testes estruturais e testes baseados em defeitos podem complementar a análise.

Isso não significa que o teste funcional não deva ser utilizado nesses projetos, mas que **não deve ser a única estratégia de teste** quando existem riscos internos relevantes.

## 2. Teste Estrutural

O teste estrutural verifica a estrutura interna do software, analisando o código-fonte e os caminhos que podem ser percorridos durante a execução. O objetivo é avaliar se as instruções, condições, decisões e laços estão funcionando corretamente.

Por isso, é frequentemente associado ao **teste de caixa-branca** \(*white-box testing*\).

### Exemplo prático

Considere um método Java que verifica se um aluno foi aprovado:

```
// Verifica se a nota do aluno é suficiente para aprovação.
public boolean aprovado(double nota) {

    // Se a nota for igual ou superior a 7, retorna verdadeiro.
    if (nota >= 7) {
        return true;
    }

    // Caso contrário, retorna falso.
    return false;
}
```

Nesse caso, o teste estrutural procura exercitar os diferentes caminhos do código.

|Entrada|Caminho executado|Resultado esperado|
|---|---|---|
|Nota 8|Condição verdadeira|Aprovado|
|Nota 5|Condição falsa|Reprovado|
|Nota 7|Limite da condição|Aprovado|

O testador observa quais condições e instruções foram executadas. Uma métrica comum é a **cobertura de código**, que indica a proporção do código exercitada pelos testes.

### Pontos fortes

- Permite avaliar a lógica interna do programa.
- Ajuda a identificar caminhos de execução não testados.
- Facilita a localização de erros em condições, decisões e laços.
- Permite medir a cobertura de instruções e decisões.
- É especialmente útil em testes unitários e na análise de métodos complexos.

### Pontos fracos

- Exige acesso ao código-fonte e conhecimento técnico da implementação.
- Pode demandar bastante esforço em sistemas complexos, com muitos caminhos possíveis.
- Uma cobertura elevada não garante que todos os resultados estejam corretos.
- Pode não identificar requisitos ausentes ou funcionalidades que foram implementadas incorretamente em relação às necessidades do cliente.

### Situações ideais de uso

- Testar métodos com várias condições `if/else`.
- Verificar laços e estruturas de repetição.
- Analisar cálculos e regras internas de negócio.
- Testar métodos de backend e funções com lógica complexa.
- Identificar trechos do código que ainda não foram exercitados pelos testes.

### Quando não é recomendado utilizá-lo isoladamente

Não é suficiente quando o objetivo principal é confirmar se o sistema atende às necessidades do usuário. Um código pode estar estruturalmente bem testado e ainda executar uma regra de negócio errada.

Por exemplo, o código pode calcular corretamente uma média, mas utilizar um limite de aprovação diferente daquele estabelecido pelo cliente.

---

## 3. Teste Baseado em Defeitos

O teste baseado em defeitos utiliza erros típicos ou possíveis falhas de implementação como ponto de partida para elaborar os casos de teste.

Em vez de verificar somente se uma funcionalidade funciona ou se um caminho do código foi executado, essa abordagem procura responder: **quais erros podem ter sido cometidos no desenvolvimento e como podemos identificá-los?**

Uma técnica relacionada é o _teste baseado em mutação_ \(*mutation testing*\), que modifica artificialmente pequenos trechos do código para verificar se os testes existentes detectam essas alterações.

### Exemplo prático

Considere novamente a regra de aprovação de um aluno:

```
// Método original: considera o aluno aprovado com nota igual ou superior a 7.
public boolean aprovado(double nota) {
    // Retorna verdadeiro quando a nota atende ao limite de aprovação.
    return nota >= 7;
}
```

Imagine que um desenvolvedor tenha cometido o seguinte erro:

```
// Versão com defeito: o operador foi alterado de >= para >.
public boolean aprovado(double nota) {
    // O aluno com nota exatamente 7 será considerado reprovado.
    return nota > 7;
}
```

O teste baseado em defeitos procura criar um cenário que revele essa falha.

|Nota|Resultado correto|Resultado com defeito|
|---|---|---|
|8|Aprovado|Aprovado|
|5|Reprovado|Reprovado|
|7|Aprovado|Reprovado|

Observe que testar apenas as notas 8 e 5 não revelaria esse defeito. A nota 7 é importante porque diferencia o comportamento correto do comportamento incorreto.

### Pontos fortes

- Direciona os testes para erros plausíveis e relevantes.
- Ajuda a identificar falhas que casos de teste comuns podem não revelar.
- Incentiva a criação de casos de teste para valores-limite e situações excepcionais.
- Permite avaliar a eficácia de uma suíte de testes quando utilizado com técnicas de mutação.
- Complementa outras estratégias, aumentando a capacidade de detectar defeitos.

### Pontos fracos

- Depende da identificação dos tipos de defeitos que podem ocorrer.
- Não garante a descoberta de todos os defeitos existentes.
- Pode exigir esforço adicional para elaborar e executar cenários específicos.
- No teste de mutação, pode haver alto custo computacional e muitos mutantes para analisar.
- Alguns mutantes não podem ser diferenciados pelos testes ou produzem alterações equivalentes ao comportamento original, exigindo análise adicional.

### Situações ideais de uso

- Testar regras de negócio que envolvem limites e condições.
- Verificar possíveis erros em cálculos, comparações e operadores lógicos.
- Criar testes para defeitos encontrados anteriormente.
- Testar sistemas críticos em que determinadas falhas podem causar prejuízos significativos.
- Avaliar se os testes automatizados detectam alterações incorretas no código.

### Quando não é recomendado utilizá-lo isoladamente

Não é suficiente quando não há uma compreensão adequada dos requisitos ou quando o objetivo é avaliar amplamente o comportamento do sistema.

Uma estratégia baseada apenas em defeitos conhecidos pode deixar passar problemas inesperados, funcionalidades ausentes e falhas que não foram previstas durante a elaboração dos testes.

Além disso, o teste de mutação não substitui a verificação dos requisitos funcionais nem a análise estrutural do código.

---

## 4. Comparação entre os três tipos de teste

## Teste funcional

(Foco: comportamento externo)

**Pergunta principal:** o sistema faz o que deveria fazer?

- **Base:** requisitos, entradas e saídas esperadas.
- **Conhecimento do código:** geralmente não é necessário.
- **Exemplo:** verificar se um aluno com nota 7 é aprovado conforme o requisito.

---

## Teste estrutural

(Foco: estrutura interna)

**Pergunta principal:** os caminhos e as estruturas do código estão sendo exercitados corretamente?

- **Base:** código-fonte, condições, instruções e caminhos.
- **Conhecimento do código:** necessário.
- **Exemplo:** garantir que os caminhos de aprovação e reprovação sejam executados.

---

## Teste baseado em defeitos

(Foco: falhas potenciais)

**Pergunta principal:** os testes conseguem revelar erros que podem ter sido introduzidos no software?

- **Base:** defeitos conhecidos, plausíveis ou introduzidos artificialmente.
- **Conhecimento do código:** depende da técnica; o teste de mutação exige acesso à implementação.
- **Exemplo:** verificar se um teste detecta a troca do operador `>=` por `>`.

### Tabela comparativa

|Critério|Funcional|Estrutural|Baseado em defeitos|
|---|---|---|---|
|Objetivo|Verificar requisitos|Examinar a lógica interna|Detectar erros potenciais|
|Foco|Entradas e saídas|Instruções e caminhos|Defeitos plausíveis|
|Base de criação|Requisitos e especificações|Código-fonte|Catálogo de defeitos ou mutações|
|Caixa-preta ou branca|Geralmente caixa-preta|Geralmente caixa-branca|Depende da técnica|
|Principal benefício|Validar funcionalidades|Avaliar a execução interna|Encontrar falhas específicas|
|Principal limitação|Pode deixar caminhos internos sem teste|Pode não revelar requisitos incorretos|Depende dos defeitos considerados|

## 5. Qual utilizar em cada situação?

**Quando a preocupação é atender aos requisitos**

Utilize o teste funcional. Exemplo: verificar se uma API retorna os dados corretos ao consultar um aluno.

**Quando a preocupação é a lógica interna**

Utilize o teste estrutural. Exemplo: verificar se todas as condições de um método de cálculo foram exercitadas.

**Quando a preocupação é detectar erros específicos**

Utilize o teste baseado em defeitos. Exemplo: verificar se a suíte de testes identifica um erro de arredondamento ou um operador lógico incorreto.

Na prática, as três abordagens podem ser combinadas. Em um sistema bancário, por exemplo, o teste funcional verifica se a transferência apresenta o resultado esperado; o estrutural verifica os caminhos do código relacionados à transferência; e o baseado em defeitos procura revelar problemas como permitir uma transferência acima do saldo disponível.

## 6. Resumo para estudar para a prova

- **Teste funcional:** verifica _o que_ o software faz, comparando o resultado obtido com o esperado.
- **Teste estrutural:** verifica _como_ o software funciona internamente, analisando o código e seus caminhos de execução.
- **Teste baseado em defeitos:** procura revelar _o que pode dar errado_, elaborando testes para detectar falhas conhecidas ou plausíveis.

A principal conclusão é que **nenhuma dessas abordagens, isoladamente, garante a ausência de defeitos**. Cada uma observa o software sob uma perspectiva diferente e, por isso, a combinação delas pode proporcionar uma avaliação mais abrangente da qualidade do sistema.