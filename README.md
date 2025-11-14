# Sistema de Fila para Pronto-Socorro em C

Este projeto implementa um sistema interativo de gerenciamento de atendimento em um pronto-socorro, utilizando **estruturas de dados do tipo fila** na linguagem C.  
O sistema organiza pacientes em **fila preferencial** (idosos e gestantes) e **fila normal**, garantindo um atendimento justo, eficiente e alinhado às regras do cenário proposto na disciplina de **Algoritmos e Tipos Abstratos de Dados (TAD)**.

O objetivo é demonstrar, de forma prática, a implementação de TADs, separação de código em arquivos `.h` e `.c`, e o uso correto da estrutura de fila com lógica de prioridade.


##  Funcionalidades

- Cadastro manual de pacientes:
  - Nome
  - Idade
  - Indicação de gestante (sim/não)
- Organização das filas:
  - **Preferencial**: idosos (idade > 60) ou gestantes  
  - **Normal**: demais pacientes
- Regras de atendimento:
  - Sempre atende primeiro quem está na fila **preferencial**
  - Quando vazia, atende a fila **normal**
- Listagem completa das filas
- Menu interativo via terminal
- Implementação modular utilizando TADs


## Estrutura do Projeto

```bash
.
├── paciente.h # TAD Paciente (nome, idade, gestante)
├── paciente.c # Regra de prioridade (ehPreferencial)
│
├── fila.h # TAD Fila usando vetor circular
├── fila.c # Operações de fila: enfileirar, desenfileirar, listar
│
├── prontoSocorro.h # TAD ProntoSocorro (fila preferencial + normal)
├── prontoSocorro.c # Lógica do sistema e menu interativo
│
└── main.c # Chama apenas a função executarSistema()
```


## Como Compilar

Dentro da pasta do projeto, execute:

```bash
gcc main.c paciente.c fila.c prontoSocorro.c -o prontoSocorro
```
Para executar:

```bash
.\prontoSocorro.exe
```

## Menu do Sistema

Ao executar o programa, você verá:

<img width="218" height="157" alt="image" src="https://github.com/user-attachments/assets/ff70ec3c-5329-4189-89e0-61c7a8e05c83" />

O sistema solicitará os dados e executará as operações em tempo real, permitindo testar facilmente o funcionamento da fila com prioridade.

## Objetivos Didáticos

Este projeto foi desenvolvido como parte do estudo de Tipos Abstratos de Dados (TAD) e tem como principais objetivos:
Implementar TADs em C com separação correta entre .h e .c
Trabalhar com a estrutura de dados fila
Aplicar lógica de prioridade em cenários reais
Criar programas interativos utilizando modularização
Demonstrar a importância de filas no gerenciamento de processos

## Tecnologias Utilizadas

Linguagem C
Fila com vetor circular
Paradigma estruturado
TAD (Tipo Abstrato de Dados)

## Autoria

Desenvolvido por Juliana Apgaua Sant'Ana Vidigal como atividade prática da disciplina
Algoritmos e Estruturas de Dados – Fila (TAD).
