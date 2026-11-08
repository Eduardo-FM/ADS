# Resumo Qualidade de Software — Guia didático para a prova

> **Fontes:** slides “Qualidade de Software — Conceitos, História, Evolução, Processo, Atores e Artefatos” e “Processo de Desenvolvimento de Software — Modelo Tradicional, Manifesto Ágil, Scrum”, da professora M.Sc. Gabriela Martins de Jesus; imagens da prova `Prova1bi_1.jpeg` a `Prova1bi_5.jpeg`; material do seminário sobre CMMI e MPS.BR; transcrições (parciais) dos encontros online sobre processo, níveis e técnicas de teste, pirâmide de teste e a aula prática de teste funcional. Como as transcrições vieram só com início e fim, as Seções 07 a 11 completam o conteúdo com a bibliografia padrão (Delamaro, Maldonado e Jino; Myers; ISTQB). Se os tópicos da professora usarem outros nomes, prefira os dela.
> **Como usar:** comece pelos conceitos e analogias, revise os quadros **⚠️ Cai na prova** e depois tente responder às questões antes de conferir as respostas.

---

## Índice

1. [Seção 01 — O que é qualidade de software?](#secao-01-qualidade)
2. [Seção 02 — História e evolução da qualidade](#secao-02-evolucao)
3. [Seção 03 — Garantia da qualidade, QA e V&V](#secao-03-garantia)
4. [Seção 04 — Modelo Cascata (Waterfall)](#secao-04-cascata)
5. [Seção 05 — Manifesto Ágil e Scrum](#secao-05-agil-scrum)
6. [Seção 06 — CMMI e MPS.BR](#secao-06-cmmi-mpsbr)
7. [Seção 07 — Teste de software: por que testar e o processo de teste](#secao-07-processo-teste)
8. [Seção 08 — Níveis de teste](#secao-08-niveis)
9. [Seção 09 — Técnicas de teste e seus critérios](#secao-09-tecnicas)
10. [Seção 10 — Pirâmide de teste, TDD e shift left](#secao-10-piramide)
11. [Seção 11 — Teste funcional na prática: calculadora de IMC](#secao-11-funcional-pratica)
12. [Questões da prova com respostas comentadas](#questoes-da-prova)
13. [Resumo relâmpago (véspera da prova)](#resumo-relampago)
14. [Pegadinhas de prova](#pegadinhas)
15. [Glossário rápido](#glossario)

---

<a id="secao-01-qualidade"></a>
## Seção 01 — O que é qualidade de software?

### Qualidade é atender requisitos e necessidades

Qualidade não significa apenas “não ter bugs”. Um software de qualidade atende aos requisitos definidos, funciona de forma adequada para quem vai usá-lo e satisfaz necessidades **explícitas** (ditas diretamente) e **implícitas** (esperadas, mesmo que não tenham sido escritas).

| Autor ou referência | Ideia principal |
|---|---|
| **Philip Crosby** | Qualidade é **conformidade com os requisitos**. Se os requisitos não forem claros, fica difícil saber se foram atendidos. |
| **Joseph Juran** | Qualidade é **adequação ao uso**: o produto precisa servir para o que o cliente necessita. |
| **NBR 8402, conforme citada nos slides** | Conjunto das características que permite satisfazer necessidades explícitas e implícitas. |
| **Roger Pressman** | O software deve estar conforme os requisitos funcionais e de desempenho, os padrões definidos e as características esperadas de um software profissional. |

**Analogia:** um aplicativo de banco pode cumprir exatamente o que está escrito na especificação, mas se for confuso, lento ou inseguro para o cliente, ainda não oferece boa qualidade no uso.

### Qualidade depende do contexto

Qualidade também envolve a percepção do cliente, suas expectativas, sua cultura e o valor que recebe pelo preço pago. Por isso, uma característica excelente para uma pessoa pode não ser importante para outra.

As cinco abordagens ajudam a olhar a qualidade por ângulos diferentes: **transcendental** (excelência), **baseada no produto** (características e desempenho), **na produção** (conformidade com especificações), **no consumidor** (satisfação de quem usa) e **no valor** (benefício compatível com o preço).

> **⚠️ Cai na prova:** qualidade envolve tanto **conformidade com requisitos** quanto **satisfação das necessidades do usuário**. Não a restrinja à etapa de testes.

---

<a id="secao-02-evolucao"></a>
## Seção 02 — História e evolução da qualidade

### As mudanças sociais aumentaram a importância da qualidade

As formas de produzir riqueza mudaram ao longo do tempo: sociedades nômades passaram à agricultura; depois veio a produção industrial em massa; e, a partir de meados do século XX, conhecimento e tecnologia ganharam centralidade. Na era tecnológica, empresas e pessoas dependem cada vez mais de sistemas de informação.

Com isso, uma falha de software pode causar indisponibilidade de serviços, perda de dados, prejuízo financeiro ou riscos para pessoas. Qualidade ajuda a prevenir esses danos, reduzir retrabalho e aumentar a confiança de clientes e usuários. No mercado, também pode diferenciar uma empresa da concorrência.

**Analogia:** quando o software vira parte da infraestrutura do dia a dia, sua qualidade se parece com a de uma ponte: precisa funcionar bem não só na demonstração, mas também quando muitas pessoas dependem dela.

### As cinco eras da qualidade

| Era | Foco principal | Ideia para memorizar |
|---|---|---|
| **1. Inspeção** | Encontrar defeitos no produto pronto. Na produção artesanal, o próprio artesão acompanhava o trabalho; com a produção em massa, surgiu o inspetor. | **Detectar depois** |
| **2. Controle estatístico** | Usar amostragem, estatística e gráficos de controle para acompanhar variações durante a produção. | **Medir a variação** |
| **3. Garantia da qualidade** | Ampliar a visão para o sistema e a organização: prevenção, custos da qualidade, confiabilidade, controle total e defeito zero como meta de redução de erros. | **Prevenir no processo** |
| **4. Gestão da Qualidade Total (TQM)** | Tratar qualidade como responsabilidade de toda a organização, com foco estratégico, cliente, stakeholders e melhoria contínua. | **Qualidade é de todos** |
| **5. Indústria 4.0** | Integrar qualidade a tecnologias e sistemas conectados para elevar flexibilidade e produtividade, reduzir custos e melhorar entregas. | **Qualidade integrada à tecnologia** |

Na era da inspeção, a organização procurava produtos defeituosos depois de prontos. O controle estatístico mudou o foco para a estabilidade do processo. A garantia da qualidade ampliou a responsabilidade para além da fábrica; a TQM tornou a qualidade estratégica; e a Indústria 4.0 integra essa preocupação a sistemas tecnológicos modernos.

> **⚠️ Cai na prova:** na era tecnológica, qualidade pode ser vantagem competitiva porque software confiável afeta a experiência dos usuários, os custos, a reputação e a capacidade da empresa de competir.

---

<a id="secao-03-garantia"></a>
## Seção 03 — Garantia da qualidade, QA e V&V

### Qualidade precisa ser cuidada durante todo o desenvolvimento

**Garantia da Qualidade (QA)** é o conjunto de atividades planejadas e técnicas aplicadas ao longo do desenvolvimento para aumentar a confiança de que **o processo e o produto** atingirão os níveis de qualidade desejados. A qualidade não pertence apenas a uma equipe de testes nem aparece somente no final.

Um processo bem definido ajuda a esclarecer requisitos, prevenir defeitos, revisar o trabalho cedo, acompanhar resultados e melhorar continuamente. Isso tende a diminuir retrabalho e problemas em produção. Ainda assim, um processo organizado não salva um produto se os requisitos estiverem errados ou se as necessidades reais dos usuários não forem compreendidas.

**Analogia:** QA é como cuidar da higiene e da receita enquanto se prepara uma refeição; testar só no final é provar o prato quando já não há tempo para corrigir o preparo.

### Verificação e validação: “como” e “o quê”

| Atividade | Pergunta simples | O que verifica |
|---|---|---|
| **Verificação** | “Estamos construindo corretamente o produto?” | Consistência, completude e correção do que está sendo produzido em cada fase e entre fases. É mais ligada ao **como**. |
| **Validação** | “Estamos construindo o produto certo?” | Se o produto final corresponde aos requisitos e às necessidades esperadas. É mais ligada ao **o quê**. |

**Exemplo:** revisão da especificação pode encontrar uma regra contraditória (**verificação**). Testar com usuários se a solução realmente resolve a tarefa desejada ajuda na **validação**.

### Exemplos de atividades de garantia da qualidade

QA pode incluir inspeção formal de requisitos e documentos, planejamento e desenho de testes, revisão de código, automação, execução de testes, monitoramento e uso de métricas.

| Etapa do trabalho | Exemplos de atividades |
|---|---|
| **Análise e documentação** | Planejamento de testes, inspeção formal, critérios claros, BDD/Gherkin e cenários de teste. |
| **Codificação** | Revisão de código-fonte, suíte de testes e automação. |
| **Testes e homologação** | Execução, monitoramento, métricas, testes de regressão, E2E e aceitação. |

> **⚠️ Cai na prova:** QA acontece **ao longo de todo o ciclo de vida**. Fazer testes apenas no fim é uma forma tardia de encontrar problemas, não uma estratégia completa de garantia da qualidade.

---

<a id="secao-04-cascata"></a>
## Seção 04 — Modelo Cascata (Waterfall)

### Como funciona

O Cascata é um modelo **sequencial**: o projeto avança por fases planejadas, uma depois da outra. Os requisitos tendem a ser definidos no início e a equipe procura concluir uma fase antes de passar à próxima.

```
Análise e requisitos → Projeto → Implementação → Verificação → Manutenção
```

| Fase | O que acontece |
|---|---|
| **Análise e requisitos** | Definem-se objetivos, serviços, restrições e necessidades; também se documenta e avalia a viabilidade. |
| **Projeto (design)** | Os requisitos são transformados em modelos e representações da solução, antes da codificação. |
| **Implementação** | Desenvolvedores escrevem o código e transformam o projeto em instruções executáveis. |
| **Verificação** | Testes e análise conferem se o software foi construído corretamente e se atende ao que foi especificado. |
| **Manutenção** | Depois da entrega, corrigem-se defeitos e adaptam-se o software e suas funções a novas necessidades ou mudanças externas. |

### Contribuições e vantagens

O Cascata ajudou a trazer **disciplina, planejamento e gerenciamento** ao desenvolvimento. Também reforçou a ideia de compreender objetivos antes de começar a implementação, o que pode evitar retrabalho. Seu fluxo organizado facilita acompanhamento, documentação e controle quando os requisitos são estáveis e conhecidos.

### Problemas e limitações

Projetos reais nem sempre avançam em linha reta. É difícil conhecer todos os requisitos no início; mudanças podem surgir; e uma versão funcional costuma aparecer tarde. Se uma decisão inicial estiver errada, voltar atrás pode ser caro e atrasar a entrega.

**Analogia:** é como construir uma casa seguindo um projeto fechado e só mostrar o resultado quando quase tudo terminou. Funciona melhor se as necessidades forem estáveis; mudar a planta no fim é caro.

> **⚠️ Cai na prova:** saiba tanto as **cinco etapas** quanto três limitações: fluxo linear pouco realista, requisitos difíceis de fechar no início e entrega executável tardia.

---

<a id="secao-05-agil-scrum"></a>
## Seção 05 — Manifesto Ágil e Scrum

### Os quatro valores do Manifesto Ágil

O Manifesto Ágil foi publicado em 2001 por profissionais que buscavam formas mais colaborativas e adaptáveis de desenvolver software. Os itens da direita têm valor, mas os da esquerda são **mais valorizados**.

| Valorizamos mais... | ...do que |
|---|---|
| **Indivíduos e interações** | Processos e ferramentas |
| **Software em funcionamento** | Documentação abrangente |
| **Colaboração com o cliente** | Negociação de contratos |
| **Responder a mudanças** | Seguir um plano |

Isso **não** quer dizer que processos, documentação, contratos ou planejamento não tenham valor. Quer dizer que não devem ser tratados como mais importantes que pessoas, produto funcionando, colaboração e adaptação.

**Analogia:** o Manifesto é uma bússola, não uma lista que manda jogar fora todo mapa. Ele orienta prioridades, sem proibir planejamento ou documentação úteis.

### O que é Scrum

Scrum é um **framework leve** para trabalhar em problemas complexos. Usa ciclos curtos e repetidos chamados **Sprints**, em que a equipe planeja, desenvolve, inspeciona o resultado e se adapta. O Scrum não dita cada tarefa técnica: o time decide como fazer o trabalho.

Seus três pilares empíricos são **transparência** (trabalho visível), **inspeção** (examinar progresso e resultados) e **adaptação** (ajustar o trabalho quando se aprende algo novo). As cerimônias, por si só, não garantem que uma equipe esteja realmente usando Scrum de forma eficaz.

### Papéis/responsabilidades do Scrum Team

| Responsabilidade | Papel principal |
|---|---|
| Maximizar o valor do produto e ordenar o Product Backlog | **Product Owner** |
| Ajudar o time e a organização a entender e aplicar Scrum, facilitar melhorias e ajudar a remover impedimentos | **Scrum Master** |
| Criar o incremento, planejar e executar o trabalho da Sprint, manter a qualidade | **Developers** |

O Scrum Team trabalha de forma **multifuncional** e **autogerenciável**. O Scrum Master não é chefe que distribui todas as tarefas; ele serve à eficácia do time e à melhoria contínua.

### Eventos Scrum: para que serve cada reunião?

| Evento | Objetivo |
|---|---|
| **Sprint** | Ciclo de duração fixa que contém o trabalho e os demais eventos; termina com um incremento útil. |
| **Sprint Planning** | Definir por que a Sprint é valiosa, o que pode ser feito e como o trabalho será realizado. |
| **Daily Scrum** | Encontro curto e diário dos Developers para inspecionar progresso em direção à Meta da Sprint e ajustar o plano. |
| **Sprint Review** | Inspecionar o incremento com stakeholders, receber feedback e conversar sobre os próximos passos do produto. |
| **Sprint Retrospective** | Inspecionar como o time trabalhou e combinar melhorias concretas para aumentar qualidade e eficácia. |

**Dica para não confundir:** a **Review** olha principalmente para o produto e o feedback dos stakeholders; a **Retrospective** olha para o processo de trabalho do time e como melhorá-lo.

### Artefatos essenciais

| Artefato | O que representa |
|---|---|
| **Product Backlog** | Lista ordenada e em evolução do trabalho necessário para melhorar o produto; responsabilidade do Product Owner. |
| **Sprint Backlog** | Meta da Sprint, itens selecionados e plano dos Developers para entregar o incremento. |
| **Incremento** | Resultado utilizável que soma valor ao produto e atende à Definição de Pronto. |

As apresentações também citam o **Burndown Chart** como gráfico de acompanhamento do trabalho planejado e realizado. É uma ferramenta de visualização; no Scrum Guide atual, os três artefatos formais são Product Backlog, Sprint Backlog e Incremento.

### Refinamento, previsibilidade e melhoria contínua

O refinamento do backlog esclarece, divide e detalha itens antes de serem escolhidos para uma Sprint. Antecipar dependências entre equipes também reduz surpresas. Estimativas não são garantias: servem para apoiar planejamento, e ficam mais úteis quando o time aprende com entregas anteriores.

**Analogia:** Scrum se parece com cozinhar em etapas curtas: prepara-se uma parte útil, prova-se o resultado, recolhe-se a opinião de quem vai comer e adapta-se a próxima rodada.

> **⚠️ Cai na prova:** cumprir cerimônias sem gerar inspeção, adaptação ou melhoria concreta **não basta**. Refinar backlog, antecipar dependências e promover colaboração ajuda a melhorar previsibilidade.

---

<a id="secao-06-cmmi-mpsbr"></a>
## Seção 06 — CMMI e MPS.BR

### O que os modelos têm em comum

**CMMI** (*Capability Maturity Model Integration*) e **MPS.BR** (*Melhoria de Processo do Software Brasileiro*) são modelos de referência para apoiar a melhoria e avaliar a maturidade dos processos de uma organização. Eles ajudam a organizar e evoluir práticas, mas não são métodos que prescrevem cada tarefa do desenvolvimento.

### Diferenças importantes

| Aspecto | **CMMI** | **MPS.BR** |
|---|---|---|
| Origem e alcance | Modelo com reconhecimento e uso internacional. | Programa brasileiro, coordenado pela SOFTEX e pensado para o contexto nacional. |
| Níveis de maturidade | **5 níveis**, numerados de 1 a 5. | **7 níveis**, identificados de G a A. |
| Caminho de evolução | Progressão de inicial até otimização. | Progressão gradual, com níveis intermediários que permitem evoluir por etapas. |
| Público/contexto | Aplicável a organizações de diferentes portes; tem maior reconhecimento internacional. | Busca ser adequado a organizações de portes distintos, com atenção especial a micro, pequenas e médias empresas brasileiras. |
| Custo e adoção | Pode exigir investimento significativo, conforme escopo e avaliação. | Foi concebido para uma adoção mais acessível e gradual no contexto brasileiro. |

Os sete níveis do MPS.BR, do início à otimização, são: **G — Parcialmente Gerenciado**, **F — Gerenciado**, **E — Parcialmente Definido**, **D — Definido**, **C — Totalmente Definido**, **B — Gerenciado Quantitativamente** e **A — Em Otimização**.

O CMMI também progride da base para a melhoria contínua: **1 — Inicial**, **2 — Gerenciado**, **3 — Definido**, **4 — Gerenciado Quantitativamente** e **5 — Em Otimização**.

**Analogia:** pense nos níveis como degraus de uma escada. O MPS.BR oferece mais degraus para uma evolução progressiva; o CMMI tem cinco níveis e uma marca mais conhecida internacionalmente. Isso não torna os modelos idênticos nem significa que um seja sempre melhor: a escolha depende da organização.

> **⚠️ Cai na prova:** para uma pequena empresa brasileira que valoriza adaptação, custo e evolução gradual, o MPS.BR tende a ser uma opção coerente; o CMMI se destaca pelo reconhecimento internacional. Os modelos **não são idênticos** e o MPS.BR não é “apenas uma troca de nomes”.

---

<a id="secao-07-processo-teste"></a>
## Seção 07 — Teste de software: por que testar e o processo de teste

### Por que testar?

Testar é executar o software com a intenção de **encontrar defeitos**. O objetivo não é provar que o sistema está certo, e sim descobrir onde ele está errado antes que o usuário descubra.

> Teste mostra a **presença** de defeitos, nunca a **ausência** deles.

Testar tudo é impossível. Um campo que aceita qualquer número decimal tem infinitas entradas possíveis. Por isso o teste precisa de **estratégia**: escolher poucos casos com grande chance de revelar problemas.

**Analogia:** o testador é como um detetive. Ele não tenta provar que o suspeito é inocente; ele procura as pistas de onde está o problema.

### Engano, defeito, erro e falha

São quatro palavras diferentes, uma levando à outra:

```
ENGANO (pessoa) → DEFEITO (no código/artefato) → ERRO (estado errado na execução) → FALHA (o usuário vê)
```

| Termo | O que é | Exemplo no IMC |
|---|---|---|
| **Engano** | Ação humana equivocada | O dev entende que "normal" vai até 25 |
| **Defeito** | O problema gravado no código ou documento | Escreve `imc <= 25` em vez de `imc < 25` |
| **Erro** | Estado interno incorreto durante a execução | Com IMC 25, a variável recebe "Normal" |
| **Falha** | Comportamento visível diferente do esperado | A tela mostra "Normal" para quem tem sobrepeso |

Um defeito pode existir sem nunca causar falha, se aquela linha nunca for executada com o valor problemático. Por isso a escolha dos dados de teste importa tanto.

### Quanto mais tarde, mais caro

Um defeito encontrado na leitura do requisito custa uma conversa. O mesmo defeito em produção custa correção, novo teste, nova implantação e, às vezes, prejuízo ao cliente. Essa é a base do **shift left**: trazer o teste para o começo do ciclo.

### O processo de teste

O teste não é uma etapa solta no fim. Ele é um **processo** com fases próprias, que caminha **em paralelo** ao desenvolvimento.

```
PLANEJAMENTO → ANÁLISE E PROJETO → PREPARAÇÃO → EXECUÇÃO → AVALIAÇÃO E ENCERRAMENTO
(o quê, quem,    (cenários e         (ambiente,    (rodar,      (relatório, métricas,
 quando, quanto)  casos de teste)     dados)        registrar)   lições aprendidas)
```

| Fase | O que acontece |
|---|---|
| **Planejamento** | Define escopo, riscos, estratégia, níveis e técnicas, recursos, cronograma e **critério de parada** (quando o teste termina) |
| **Análise e projeto** | Estuda os requisitos, levanta **cenários** e escreve os **casos de teste** usando critérios |
| **Preparação** | Monta ambiente, massa de dados e, se houver, scripts de automação |
| **Execução** | Roda os casos, compara obtido × esperado e registra defeitos |
| **Avaliação e encerramento** | Analisa resultados e métricas, decide se pode liberar e registra lições aprendidas |

### Cenário × caso de teste

- **Cenário de teste:** a situação a ser testada. Ex.: "calcular IMC com peso abaixo do mínimo".
- **Caso de teste:** a instância concreta, com pré-condição, **dados de entrada**, passos e **resultado esperado**. Ex.: "peso 19,9 e altura 1,70 → mensagem de erro de peso".

Um cenário costuma gerar vários casos de teste.

### Critério de teste

**Critério de teste** é a regra que diz **quais casos escolher** e **quando o conjunto é suficiente**. Cada técnica tem os seus (Seção 09). É o critério que transforma "testar um pouco de tudo" em algo sistemático e mensurável.

**Analogia:** o critério é a receita. Sem ela, cada cozinheiro coloca sal a gosto; com ela, dá para repetir e conferir o resultado.

> **⚠️ Cai na prova:** teste é um **processo** (planejar → projetar → preparar → executar → avaliar) que acontece **junto** com o desenvolvimento, não uma fase única no final. Saiba diferenciar **engano, defeito, erro e falha**.

---

<a id="secao-08-niveis"></a>
## Seção 08 — Níveis de teste

### O que é nível de teste?

Nível diz **o tamanho do pedaço** do sistema que está sendo testado: uma peça isolada, peças conversando entre si ou o sistema inteiro. A professora destacou **3 níveis**: unidade, integração e sistema. Muitos autores acrescentam um quarto, a aceitação.

**Analogia:** montar um carro. Primeiro testa cada peça (o freio funciona?), depois o encaixe entre elas (o pedal aciona o freio?), depois o carro inteiro na pista, e por fim o cliente faz o test drive.

### Os níveis

| Nível | O que testa | Quem costuma fazer | Exemplo no IMC |
|---|---|---|---|
| **Unidade** | Menor parte testável: um método, função ou classe, isolado | Desenvolvedor | `calcularIMC(70, 1.75)` retorna `22.9` |
| **Integração** | A comunicação entre unidades, módulos ou serviços | Desenvolvedor / QA | A tela envia os dados para a API e recebe a classificação certa |
| **Sistema** | O sistema completo, contra os requisitos | QA | Abrir o app, digitar peso e altura, ver resultado e mensagens de erro |
| **Aceitação** | Se atende ao cliente e ao negócio | Cliente / usuário / PO | O nutricionista confirma que o app resolve o problema dele |

### Modelo V: cada nível conversa com uma fase do desenvolvimento

```
Requisitos do cliente  ─────────────────────→  Teste de aceitação
   Especificação do sistema  ──────────────→  Teste de sistema
      Projeto da arquitetura  ─────────────→  Teste de integração
         Projeto detalhado  ───────────────→  Teste de unidade
                    ↘                  ↗
                       CODIFICAÇÃO
```

Do lado esquerdo, cada fase já **produz o plano** do teste correspondente. Assim o teste é planejado cedo e executado quando o código chega. É o "processo de teste em paralelo ao desenvolvimento" que a professora citou.

> **⚠️ Cai na prova:** **nível** (unidade, integração, sistema) é diferente de **técnica** (funcional, estrutural, baseada em defeitos). Qualquer técnica pode ser usada em qualquer nível.

---

<a id="secao-09-tecnicas"></a>
## Seção 09 — Técnicas de teste e seus critérios

### As três técnicas

A técnica diz **de onde vêm os casos de teste**.

| Técnica | Também chamada | Base para criar os casos | Pergunta que responde |
|---|---|---|---|
| **Funcional** | Caixa-preta | **Especificação** (requisitos) | O sistema faz o que deveria? |
| **Estrutural** | Caixa-branca | **Código-fonte** | O código foi bem exercitado? |
| **Baseada em defeitos** | Teste de mutação | **Defeitos típicos** | Os testes detectam erros comuns? |

**Analogia:** inspecionar um restaurante. O **funcional** é o cliente: pede o prato do cardápio e confere se veio certo, sem entrar na cozinha. O **estrutural** é o fiscal que entra na cozinha e confere se cada equipamento foi usado. O **baseado em defeitos** é o chef que troca o sal por açúcar de propósito para ver se os provadores percebem.

### Técnica funcional (caixa-preta)

O testador **não olha o código**. Ele lê o requisito, identifica entradas e saídas e escolhe os dados pelos critérios:

| Critério | Ideia central |
|---|---|
| **Particionamento em classes de equivalência** | Dividir as entradas em grupos que o sistema trata igual; testar **um representante de cada** grupo, válido e inválido |
| **Análise de valor limite** | Testar **nas fronteiras** das classes, onde se concentram os defeitos |
| **Grafo causa-efeito / tabela de decisão** | Combinar condições (causas) e verificar a ação (efeito) de cada combinação |
| **Teste funcional sistemático** | Juntar classes e limites, com pelo menos dois casos por classe |

A prática completa está na Seção 11.

### Técnica estrutural (caixa-branca)

O testador **lê o código** e o representa como um **grafo de fluxo de controle (GFC)**: cada bloco de comandos vira um **nó** e cada desvio possível vira uma **aresta**.

```java
String classificar(double imc) {
    if (imc < 18.5)          // nó 1 (decisão)
        return "Abaixo";     // nó 2
    if (imc < 25)            // nó 3 (decisão)
        return "Normal";     // nó 4
    return "Sobrepeso+";     // nó 5
}                            // nó 6 (saída)
```

```
        [1] imc < 18.5 ?
       sim ↙      ↘ não
     [2]           [3] imc < 25 ?
      ↓          sim ↙      ↘ não
      ↓          [4]         [5]
       ↘          ↓          ↙
              [6] fim
```

| Critério | Exige que os testes... | No exemplo |
|---|---|---|
| **Todos os nós** | Passem por todos os nós ao menos uma vez | IMC 17, 22 e 28 |
| **Todas as arestas** | Passem por todos os desvios (cada "sim" e cada "não") | IMC 17, 22 e 28 |
| **Todos os caminhos** | Percorram todos os caminhos possíveis | Explode com laços; costuma ser inviável |
| **Caminhos básicos** | Cubram os caminhos independentes, em número igual à **complexidade ciclomática** | V(G) = 7 arestas − 6 nós + 2 = **3** caminhos |
| **Fluxo de dados** | Liguem cada **definição** de variável aos seus **usos** | Onde `imc` recebe valor → onde é comparado |

Atalho para a complexidade ciclomática: **número de decisões + 1**. No exemplo, 2 `if` + 1 = 3.

Os critérios formam uma escala de exigência: todos os caminhos é o mais forte e o mais caro; todos os nós é o mais fraco. Foi esse tipo de escolha que a professora mencionou: "todos os caminhos ou só todos os nós?".

### Técnica baseada em defeitos (mutação)

A ideia é **plantar defeitos de propósito** e ver se os testes os encontram. Cada versão alterada do programa é um **mutante**.

```java
// original
if (imc < 25)  return "Normal";
// mutante: troca de operador relacional
if (imc <= 25) return "Normal";
```

- Teste com IMC 22: original e mutante respondem "Normal". O mutante **sobrevive** (o teste foi fraco).
- Teste com IMC 25: original diz "Sobrepeso+", mutante diz "Normal". O mutante **morre** (o teste foi forte).

Repare que quem matou o mutante foi um **valor limite**. As técnicas se reforçam.

A qualidade do conjunto de testes é medida pelo **escore de mutação**:

```
escore = mutantes mortos ÷ (mutantes gerados − mutantes equivalentes)
```

**Mutante equivalente** é aquele que, apesar de alterado, se comporta sempre igual ao original. Nenhum teste consegue matá-lo, e identificá-lo exige análise manual. Esse é o principal custo da técnica.

### As técnicas se complementam

| Técnica | Ponto forte | Ponto cego |
|---|---|---|
| **Funcional** | Detecta funcionalidade **faltando**; começa antes do código | Não enxerga código **não especificado** |
| **Estrutural** | Mede quanto do código foi executado | Não percebe o que **não foi implementado** |
| **Baseada em defeitos** | Mede a **força** dos testes | Cara: muitos mutantes e os equivalentes |

**Analogia da professora:** martelo é para prego, chave de fenda é para parafuso. Cada problema pede a técnica certa.

> **⚠️ Cai na prova:** saiba as **3 técnicas**, a **base** de cada uma (especificação, código, defeitos) e pelo menos **dois critérios** de cada. Lembre que a complexidade ciclomática dá o número de caminhos básicos.

---

<a id="secao-10-piramide"></a>
## Seção 10 — Pirâmide de teste, TDD e shift left

### O que é a pirâmide de teste?

A pirâmide é uma **estratégia** para decidir **quanto testar em cada nível**. A regra é ter **muitos testes na base** (baratos e rápidos) e **poucos no topo** (caros e lentos).

```
            /\
           /E2E\          poucos · lentos · caros · frágeis
          /------\
         /Integra-\       quantidade média
        /   ção    \
       /------------\
      /   Unidade    \    muitos · rápidos · baratos · estáveis
     /________________\
```

| Camada | Velocidade | Custo de manter | Precisão para achar a causa |
|---|---|---|---|
| **Unidade (base)** | Milissegundos | Baixo | Alta: aponta o método exato |
| **Integração (meio)** | Segundos | Médio | Média |
| **E2E / interface (topo)** | Minutos | Alto: quebra com qualquer mudança de tela | Baixa: "algo deu errado em algum lugar" |

Uma proporção bastante citada no mercado é algo perto de **70% unidade, 20% integração e 10% E2E**. É uma referência, não uma regra fixa.

**Analogia:** a pirâmide é como a fundação de um prédio. A base larga sustenta tudo. Um prédio que tem só cobertura e nenhuma fundação cai.

### O antipadrão: casquinha de sorvete

Quando a equipe faz quase tudo por testes manuais ou E2E e quase nada de unidade, a pirâmide fica **invertida**. O resultado é lento, caro e frágil, e cada defeito é difícil de localizar.

### Quando começa e quando termina o teste

- **Começa** no requisito, ao planejar e escrever os casos (shift left), não quando o código fica pronto.
- **Termina** quando o **critério de parada** definido no planejamento é atingido. Ex.: todos os casos executados, cobertura mínima atingida e nenhum defeito crítico aberto.

### TDD — Test-Driven Development

No TDD, **o teste vem antes do código**, exatamente como a professora descreveu:

```
1. ESCREVE O TESTE     → roda → FALHA     (vermelho)
2. ESCREVE O MÉTODO    → roda → PASSA     (verde)
3. MELHORA O CÓDIGO    → roda → continua passando  (refatora)
         ↺ repete para a próxima regra
```

- **Benefício:** o desenvolvedor cria o método já sabendo os cenários que ele precisa atender.
- **Custo:** exige mais esforço e disciplina da equipe.

Um detalhe que ajuda no raciocínio: como o código ainda não existe quando o teste é escrito, o teste do TDD é baseado no **comportamento esperado**, ou seja, tem natureza funcional.

### Shift left e spec-driven development

**Shift left** é "mover o teste para a esquerda" da linha do tempo do projeto. Negócio e equipe técnica revisam os requisitos juntos e levantam os cenários de teste **antes** de codificar.

No **spec-driven development**, que a professora recomendou estudar, a especificação já nasce com os cenários de teste. Depois se pede à IA que complete as lacunas e gere os testes. O exemplo dela foi pedir testes **estruturais**, com o critério **todos os caminhos básicos** e **pelo menos 95% de cobertura**.

A lição: a IA escreve o teste, mas **quem pede precisa saber a teoria**, isto é, qual técnica, qual critério e qual cobertura fazem sentido para aquele problema.

> **⚠️ Cai na prova:** pirâmide = **muitos testes de unidade, poucos E2E**, porque a base é rápida, barata e precisa. No **TDD** o teste é escrito **antes** e falha primeiro. **Shift left** = testar desde os requisitos.

---

<a id="secao-11-funcional-pratica"></a>
## Seção 11 — Teste funcional na prática: calculadora de IMC

### A regra de ouro: o requisito é a base

No teste funcional não há acesso ao código. Então o testador se baseia **só no requisito**. A professora deu dois alertas:

- ❌ **Inventar regra.** Se o requisito não diz que a senha deve ser número inteiro e você supõe isso, o teste vai acusar falha onde o sistema estava certo.
- ❌ **Aceitar requisito mal escrito.** Requisito feito às pressas é fonte de defeito e de retrabalho. Toda regra precisa estar **explícita**.
- ✅ Na dúvida, **pergunte** ao responsável pelo requisito em vez de supor.

### O requisito usado como exemplo

Os valores abaixo são um exemplo para estudo. Na aula e na OAP2, use os requisitos fornecidos pela professora.

- **RF01:** peso em kg, de **20,0 a 300,0**.
- **RF02:** altura em metros, de **0,50 a 2,50**.
- **RF03:** IMC = peso ÷ altura², arredondado para 1 casa decimal.
- **RF04:** classificação: < 18,5 abaixo do peso · 18,5–24,9 normal · 25,0–29,9 sobrepeso · 30,0–34,9 obesidade I · 35,0–39,9 obesidade II · ≥ 40,0 obesidade III.
- **RF05:** campo vazio, não numérico ou fora da faixa mostra mensagem de erro.

### Passo 1 — Classes de equivalência

Para cada regra, pergunte: **quais grupos de valores o sistema deveria tratar do mesmo jeito?**

| Entrada | Classes válidas | Classes inválidas |
|---|---|---|
| **Peso** | V1: 20,0 a 300,0 | I1: abaixo de 20,0 · I2: acima de 300,0 · I3: vazio · I4: texto ("abc") |
| **Altura** | V2: 0,50 a 2,50 | I5: abaixo de 0,50 · I6: acima de 2,50 · I7: vazio · I8: texto |
| **Classificação** (saída) | C1 a C6: uma classe por faixa | — |

**Analogia:** um elevador com limite de 8 pessoas. Não é preciso testar com 1, 2, 3... até 8. Basta um representante de "dentro do limite" (ex.: 5) e um de "acima do limite" (ex.: 10), porque o elevador deve se comportar igual dentro de cada grupo.

### Passo 2 — Valores limite

Os defeitos gostam das fronteiras: um `<` no lugar de `<=` passa despercebido no meio da faixa e só aparece na borda.

```
peso:   19,9 | 20,0  20,1 ........ 299,9  300,0 | 300,1
         ❌     ✅    ✅              ✅     ✅      ❌
```

Para a saída, teste cada fronteira entre faixas. Truque: com **altura 2,00**, o IMC é peso ÷ 4, então as contas ficam exatas.

| Peso | Altura | IMC | Classificação esperada |
|---|---|---|---|
| **73,6** | 2,00 | 18,4 | Abaixo do peso |
| **74,0** | 2,00 | 18,5 | Normal |
| **99,6** | 2,00 | 24,9 | Normal |
| **100,0** | 2,00 | 25,0 | Sobrepeso |
| **120,0** | 2,00 | 30,0 | Obesidade I |
| **140,0** | 2,00 | 35,0 | Obesidade II |
| **160,0** | 2,00 | 40,0 | Obesidade III |

### Passo 3 — Montar os casos de teste

Duas regras para montar os casos:

1. **Classes válidas podem ser combinadas** num mesmo caso. Ex.: peso 70,0 e altura 1,75 cobre V1 e V2 de uma vez.
2. **Cada classe inválida tem um caso só para ela.** Ex.: peso vazio **com altura válida**. Se você erra dois campos juntos, o primeiro erro esconde o segundo e você não sabe qual regra falhou.

| CT | Peso | Altura | Resultado esperado | Cobre |
|---|---|---|---|---|
| **01** | 70,0 | 1,75 | IMC 22,9 · Normal | V1, V2, C2 |
| **02** | 19,9 | 1,70 | Erro de peso | I1 (limite) |
| **03** | 20,0 | 1,70 | IMC 6,9 · Abaixo do peso | V1 (limite) |
| **04** | 300,1 | 1,70 | Erro de peso | I2 (limite) |
| **05** | 70,0 | 0,49 | Erro de altura | I5 (limite) |
| **06** | 70,0 | 2,51 | Erro de altura | I6 (limite) |
| **07** | vazio | 1,70 | Erro: informe o peso | I3 |
| **08** | abc | 1,70 | Erro: valor inválido | I4 |
| **09** | 70,0 | vazio | Erro: informe a altura | I7 |
| **10** | 70,0 | abc | Erro: valor inválido | I8 |

Somando esses 10 casos aos 7 de fronteira de classificação, um conjunto de cerca de 17 a 23 casos cobre todas as regras, contra infinitas combinações possíveis.

### O teste funcional também acha defeito no requisito

Sem a regra de arredondamento do RF03, qual seria a classificação de **IMC 24,95**? A faixa "normal" acaba em 24,9 e "sobrepeso" começa em 25,0. O valor cai num buraco. Quem aplica valor limite percebe essa lacuna **lendo o requisito**, antes de existir código.

### Dicas para a OAP2

- O formato é livre: planilha, Figma, FigJam ou Word.
- ❌ Colocar só o cenário válido (ex.: um login e uma senha) deixa a cobertura incompleta e tira pontos.
- ✅ Para **cada regra**, levante classes válidas, classes inválidas e valores limite, de forma organizada.
- Teste exige **silêncio e concentração**, como a professora comentou.

> **⚠️ Cai na prova:** classes de equivalência = **um representante por grupo** (válidos e inválidos). Valor limite = **na fronteira e nos vizinhos**. Cada classe inválida ganha **um caso só para ela**.

---

<a id="questoes-da-prova"></a>
## Questões da prova com respostas comentadas

As perguntas abaixo foram transcritas das imagens. Nas questões objetivas, mantive as alternativas para facilitar a revisão.

### Questão 1 — Modelo Cascata

**Pergunta:** Há diversos métodos e modelos de desenvolvimento de software praticados no mercado, e o Modelo Cascata é um deles. Considerando esse contexto, responda:

**a) Quais são as etapas do Modelo Cascata?**

**Resposta:** Análise e requisitos → projeto (design) → implementação (codificação) → verificação → manutenção.

**b) Cite 2 contribuições do Modelo Cascata.**

**Resposta:** Ele trouxe mais disciplina, planejamento e gerenciamento ao desenvolvimento; além disso, incentiva compreender os objetivos antes de iniciar a implementação, o que pode reduzir retrabalho.

**c) Cite 3 problemas do Modelo Cascata.**

**Resposta:** Projetos reais raramente seguem perfeitamente um fluxo linear; é difícil definir todos os requisitos com detalhes no início; e o cliente só costuma ver uma versão funcional em uma fase avançada do projeto. Também é caro e difícil acomodar mudanças depois que as fases avançaram.

### Questão 2 — Importância da qualidade

**Pergunta:** Conforme apresentado na aula sobre “Evolução da Qualidade”, a humanidade passou — e passa — por revoluções que mudaram a forma como a sociedade vive e gera riqueza. Explique a importância e o papel da Qualidade nas empresas, no mercado e na vida dos usuários de produtos de software.

**Resposta sugerida:** Qualidade significa que o software atende aos requisitos e às necessidades dos usuários de forma confiável. Nas empresas, práticas de qualidade ajudam a prevenir defeitos, reduzir retrabalho e custos e entregar produtos que realmente atendam ao que foi pedido. No mercado, um produto de qualidade melhora a confiança e a satisfação dos clientes e pode ser uma vantagem competitiva. Na vida dos usuários, qualidade importa porque sistemas são usados em atividades importantes; falhas podem causar indisponibilidade, perda de dados, prejuízo e, em alguns contextos, riscos à segurança. Na era tecnológica, o conhecimento e o software são centrais para gerar valor, então qualidade deve fazer parte do processo inteiro, não apenas da inspeção final.

### Questão 3 — IA, automação de testes e QA

**Pergunta:** Com o avanço da IA, algumas empresas têm removido profissionais dedicados à garantia da qualidade (QA) e delegado tarefas de teste aos desenvolvedores. Espera-se que testes automatizados sejam criados com auxílio da IA para acelerar o desenvolvimento. Descreva pontos positivos e negativos dessa estratégia.

**Resposta sugerida:** Entre os pontos positivos estão acelerar a criação de testes, gerar casos comuns com rapidez, automatizar verificações repetitivas e facilitar testes de regressão. Isso pode dar mais tempo para a equipe investigar riscos e problemas complexos. Porém, a IA pode gerar testes incorretos, deixar de fora requisitos e casos extremos ou criar testes frágeis que passam mesmo quando o sistema está errado. Se ninguém revisar o resultado, pode surgir uma falsa sensação de segurança. A automação também não substitui julgamento humano, testes exploratórios, entendimento das necessidades do usuário nem uma estratégia de qualidade para todo o processo. Uma abordagem melhor é usar IA como apoio, com revisão e responsabilidade compartilhada entre desenvolvimento e QA.

### Questão 4 — Verdadeiro ou falso

**Pergunta:** Assinale cada afirmativa como Verdadeira (V) ou Falsa (F).

**a)** As atividades de garantia da qualidade acontecem apenas na fase de teste do processo de desenvolvimento de software.  
**Resposta: Falsa.** QA deve acompanhar todo o ciclo de desenvolvimento.

**b)** As atividades de garantia da qualidade se tornaram fundamentais na era da Revolução Tecnológica, sendo fator chave de vantagem competitiva no mercado.  
**Resposta: Verdadeira.** A qualidade afeta confiança, competitividade e valor percebido.

**c)** Existem aspectos não repetitivos do desenvolvimento de software, que tornam essa atividade fácil e, sobretudo, em boa medida previsível.  
**Resposta: Falsa.** O trabalho tem aspectos criativos e incertos; isso torna o desenvolvimento complexo e não totalmente previsível.

**d)** De acordo com a NBR 8402, qualidade significa a totalidade das características de uma entidade que lhe confere a capacidade de satisfazer necessidades explícitas e implícitas.  
**Resposta: Verdadeira, conforme a definição apresentada no material da disciplina.**

**e)** A inspeção formal de especificações busca prevenir defeitos, detectar inconsistências e reduzir custo e tempo do desenvolvimento.  
**Resposta: Verdadeira.** Encontrar problemas cedo tende a tornar a correção menos custosa.

**Gabarito:** **a) F · b) V · c) F · d) V · e) V**.

### Questão 5 — Como melhorar qualidade em um processo com defeitos

**Pergunta:** Uma empresa tem muitos defeitos em produção e realiza testes apenas ao final do desenvolvimento, sem critérios claros de qualidade. Qual abordagem é MAIS adequada?

- a) Intensificar os testes apenas na fase final.
- b) Incorporar práticas de qualidade ao longo de todo o processo, incluindo definição de critérios, revisões e testes contínuos.
- c) Aumentar o número de testadores para compensar a baixa qualidade.
- d) Focar apenas na automação, independentemente da maturidade do processo.

**Resposta: b).** A qualidade precisa ser planejada e verificada durante todo o ciclo. Critérios claros, revisões e testes contínuos ajudam a identificar problemas antes que cheguem à produção.

### Questão 6 — Qualidade de processo e qualidade de produto

**Pergunta:** Explique a relação entre qualidade de processo e qualidade de produto no desenvolvimento de software. Apresente: **a)** como processos influenciam o resultado final; **b)** pelo menos dois exemplos de atividades de garantia da qualidade.

**Resposta sugerida:** Um processo organizado orienta como entender requisitos, desenvolver, revisar e testar o software. Isso aumenta a chance de detectar defeitos cedo, cumprir padrões e entregar um produto confiável. Processos melhores favorecem produtos melhores, embora não garantam sucesso automaticamente: os requisitos também precisam representar as necessidades corretas. Exemplos de atividades de QA incluem **inspeção formal de requisitos ou especificações**, **revisão de código**, **planejamento de testes**, **testes automatizados**, **testes de regressão** e **monitoramento de métricas**.

### Questão 7 — Ação inicial para melhorar qualidade

**Pergunta:** Uma empresa não tem processos padronizados, realiza verificação e validação de forma inconsistente, não possui métricas e cada equipe trabalha de um jeito. Qual ação é MAIS adequada para iniciar a melhoria?

- a) Focar exclusivamente em corrigir defeitos depois da entrega.
- b) Padronizar processos, definir métricas e estabelecer práticas consistentes de verificação e validação ao longo do ciclo de vida.
- c) Aumentar o número de desenvolvedores.
- d) Adotar novas ferramentas sem considerar a maturidade dos processos.

**Resposta: b).** A resposta trata as causas do problema: falta de padrões, medição e práticas consistentes ao longo do desenvolvimento.

### Questão 8 — Relacionar valores ágeis

**Pergunta:** Relacione cada valor da esquerda ao item que ele valoriza mais.

1. Indivíduos e interações  
2. Software em funcionamento  
3. Colaboração com o cliente  
4. Responder a mudanças

Itens à direita, na ordem da prova: negociação de contratos; documentação abrangente; seguir um plano; processos e ferramentas.

**Resposta:** **3, 2, 4, 1**.

- Colaboração com o cliente **mais que** negociação de contratos.
- Software em funcionamento **mais que** documentação abrangente.
- Responder a mudanças **mais que** seguir um plano.
- Indivíduos e interações **mais que** processos e ferramentas.

### Questão 9 — Scrum: dependências, backlog e melhoria contínua

**Pergunta:** Uma equipe que usa Scrum enfrenta atrasos recorrentes, estimativas imprecisas, dependências identificadas tarde, backlog pouco refinado e cerimônias sem melhorias concretas. Avalie as afirmativas:

**I.** Realizar regularmente as cerimônias é suficiente para garantir adoção eficaz, desde que os papéis estejam definidos.  
**II.** Antecipar dependências e fortalecer o refinamento do backlog reduz incertezas e aumenta a previsibilidade.  
**III.** Estimativas imprecisas devem ser resolvidas principalmente com técnicas mais detalhadas de decomposição e controle.  
**IV.** O Scrum Master deve promover melhoria contínua, facilitar mudanças no processo e estimular colaboração.

Alternativas: **a)** I e III · **b)** I e IV · **c)** II e III · **d)** II e IV.

**Resposta: d) II e IV.** A afirmativa I é falsa porque realizar cerimônias sem inspeção, adaptação e melhorias concretas não basta. A II é verdadeira: refinamento e antecipação de dependências reduzem surpresas. A III é falsa porque o Scrum não resolve incerteza principalmente com mais controle e decomposição; a equipe aprende com o trabalho e ajusta suas previsões. A IV é verdadeira: o Scrum Master ajuda o time a melhorar e colaborar.

### Questão 10 — Comparação entre CMMI e MPS.BR

**Pergunta:** Uma pequena empresa brasileira quer melhorar processos e considera CMMI e MPS.BR. Leva em conta adaptação a pequenas e médias empresas, custo, evolução gradual e possível reconhecimento internacional. Qual alternativa está correta?

- a) CMMI é exclusivamente para pequenas empresas e MPS.BR para grandes organizações.
- b) MPS.BR foi criado considerando a realidade brasileira e oferece uma implementação mais gradual e acessível, enquanto CMMI tem maior reconhecimento internacional.
- c) Os modelos são idênticos em estrutura e níveis, mudando apenas a nomenclatura.
- d) CMMI não permite adaptação e MPS.BR exige adoção rígida sem customização.

**Resposta: b).** O MPS.BR foi elaborado no contexto brasileiro, com atenção às empresas de diferentes portes e a uma evolução gradual. O CMMI é mais reconhecido internacionalmente. Os modelos têm estruturas e quantidades de níveis diferentes, então não são apenas versões com nomes distintos.

---

<a id="resumo-relampago"></a>
## Resumo relâmpago (véspera da prova)

- **Qualidade:** conformidade com requisitos + adequação ao uso + satisfação de necessidades explícitas e implícitas.
- **QA:** prevenção e acompanhamento da qualidade em todo o ciclo; não apenas testes finais.
- **Verificação:** “estamos construindo corretamente?” (como). **Validação:** “estamos construindo o produto certo?” (o quê).
- **Eras:** inspeção → controle estatístico → garantia da qualidade → TQM → Indústria 4.0.
- **Cascata:** requisitos → projeto → implementação → verificação → manutenção. Organizado, mas linear e pouco flexível.
- **Manifesto Ágil:** pessoas, software funcionando, colaboração com o cliente e resposta a mudanças — mais que as alternativas à direita.
- **Scrum:** Sprint + inspeção + adaptação; cerimônias sem melhoria não bastam.
- **Scrum:** Product Owner prioriza valor; Developers criam incremento; Scrum Master facilita a eficácia e a melhoria.
- **CMMI × MPS.BR:** CMMI tem 5 níveis e reconhecimento internacional; MPS.BR tem 7 níveis, origem brasileira e evolução gradual.
- **Teste:** procura defeitos; mostra presença, nunca ausência. Teste exaustivo é impossível.
- **Engano → defeito → erro → falha:** pessoa erra → fica no código → estado errado → usuário vê.
- **Processo de teste:** planejar → projetar casos → preparar → executar → avaliar; em paralelo ao desenvolvimento.
- **Níveis:** unidade (método) · integração (módulos conversando) · sistema (tudo) · aceitação (cliente).
- **Técnicas:** funcional = especificação · estrutural = código · baseada em defeitos = mutantes.
- **Critérios funcionais:** classes de equivalência · valor limite · causa-efeito/tabela de decisão.
- **Critérios estruturais:** todos os nós · todas as arestas · caminhos básicos (V(G) = decisões + 1) · todos os caminhos · fluxo de dados.
- **Mutação:** escore = mortos ÷ (gerados − equivalentes).
- **Pirâmide:** muitos de unidade, poucos E2E. Invertida = casquinha de sorvete.
- **TDD:** teste antes, falha (vermelho) → código, passa (verde) → refatora.
- **Shift left:** testar desde o requisito.
- **Gabarito objetivo:** Q4 **F-V-F-V-V** · Q5 **b** · Q7 **b** · Q8 **3-2-4-1** · Q9 **d** · Q10 **b**.

<a id="pegadinhas"></a>
## Pegadinhas de prova

1. **QA não é sinônimo de teste final.** QA começa cedo e segue ao longo do desenvolvimento.
2. **Verificação e validação não são a mesma pergunta:** verificação confere se construímos corretamente; validação confere se construímos o produto certo.
3. **Qualidade não é apenas ausência de defeitos.** Também inclui atendimento aos requisitos, uso adequado e satisfação do usuário.
4. **Os valores ágeis não mandam eliminar** documentação, planejamento, contratos, processos ou ferramentas; apenas valorizam mais os itens à esquerda.
5. **Ter reuniões Scrum não significa aplicar Scrum bem.** É preciso inspecionar, adaptar e transformar aprendizados em melhoria.
6. **Review ≠ Retrospective:** Review avalia o incremento e recebe feedback; Retrospective melhora o processo de trabalho do time.
7. **Cascata não é ágil:** seu fluxo é sequencial; mudanças tardias tendem a ser mais difíceis e custosas.
8. **CMMI e MPS.BR não são idênticos.** Têm estrutura, níveis e contexto diferentes.
9. **Automação e IA ajudam, mas não garantem qualidade sozinhas.** Testes gerados precisam ser avaliados e relacionados aos requisitos certos.
10. **Nível ≠ técnica.** Unidade, integração e sistema são níveis; funcional, estrutural e baseada em defeitos são técnicas. Teste funcional também existe na unidade.
11. **Teste funcional ≠ teste de requisito não funcional.** Desempenho e segurança são requisitos não funcionais; a técnica funcional é a caixa-preta.
12. **Erro ≠ defeito ≠ falha.** Defeito está no código; falha é o que o usuário vê.
13. **100% de cobertura de código não significa sistema correto.** O estrutural não percebe funcionalidade que nunca foi implementada.
14. **Classes inválidas não se combinam** no mesmo caso de teste: um erro mascara o outro.
15. **Valor limite testa a fronteira e os vizinhos** (17, 18, 19), não valores aleatórios do meio.
16. **No TDD o teste falha primeiro.** Teste que nunca falhou não prova nada.
17. **Pirâmide não manda eliminar E2E:** manda ter **poucos**, apoiados em muitos testes de unidade.

<a id="glossario"></a>
## Glossário rápido

| Termo | Significado |
|---|---|
| **Backlog** | Lista ordenada do trabalho necessário para o produto ou para a Sprint. |
| **Caixa-branca** | Teste estrutural: casos derivados do código-fonte. |
| **Caixa-preta** | Teste funcional: casos derivados da especificação, sem olhar o código. |
| **Caso de teste** | Dados de entrada, passos e resultado esperado para verificar um cenário. |
| **Cenário de teste** | Situação a ser testada; costuma gerar vários casos de teste. |
| **Classe de equivalência** | Grupo de entradas que o sistema deve tratar da mesma forma. |
| **CMMI** | Modelo integrado de práticas para apoiar a melhoria de processos organizacionais. |
| **Complexidade ciclomática** | Número de caminhos independentes de um código: arestas − nós + 2, ou decisões + 1. |
| **Critério de teste** | Regra que define quais casos escolher e quando o conjunto é suficiente. |
| **Defeito** | Problema que pode fazer o software se comportar de forma diferente do esperado. |
| **E2E** | Teste ponta a ponta, que percorre o sistema inteiro como o usuário. |
| **Falha** | Comportamento visível do sistema diferente do esperado. |
| **Grafo de fluxo de controle** | Desenho do código em nós (blocos) e arestas (desvios), base do teste estrutural. |
| **Incremento** | Parte funcional e utilizável do produto criada durante uma Sprint. |
| **MPS.BR** | Programa brasileiro de melhoria de processo de software, coordenado pela SOFTEX. |
| **Mutante** | Cópia do programa com um defeito plantado de propósito. |
| **Mutante equivalente** | Mutante que se comporta sempre igual ao original; nenhum teste o mata. |
| **Pirâmide de teste** | Estratégia: muitos testes de unidade, menos de integração, poucos E2E. |
| **Product Owner** | Responsável por maximizar o valor do produto e ordenar seu backlog. |
| **QA** | Garantia da qualidade: práticas que aumentam a confiança no processo e no produto. |
| **Scrum Master** | Responsável por ajudar o Scrum Team a aplicar Scrum e melhorar sua eficácia. |
| **Shift left** | Antecipar o teste para o início do ciclo, junto dos requisitos. |
| **Sprint** | Ciclo de duração fixa do Scrum no qual se produz um incremento. |
| **Stakeholder** | Pessoa ou grupo interessado no produto ou afetado por ele. |
| **TDD** | Desenvolvimento guiado por testes: escreve o teste, ele falha, escreve o código, ele passa. |
| **Valor limite** | Valor na fronteira de uma classe ou imediatamente antes/depois dela. |
| **Validação** | Confirma se o produto atende aos requisitos e necessidades esperadas. |
| **Verificação** | Confere consistência, completude e correção do produto ou artefato em desenvolvimento. |
