# Sistema de Cadastro de Funcionarios com Arvore Binaria de Busca

Este projeto implementa um sistema simples de cadastro de funcionarios em C utilizando uma Arvore Binaria de Busca (BST). Os funcionarios sao organizados pela matricula, o que permite inserir, buscar, atualizar e listar registros de forma estruturada.

## Funcionalidades

- Inserir funcionario com matricula, nome, cargo e salario
- Buscar funcionario pela matricula
- Atualizar salario e cargo de um funcionario
- Listar funcionarios em ordem crescente de matricula
- Impedir insercao de matriculas duplicadas

## Estrutura do Projeto

- `main.c`: exibe o menu interativo e processa as operacoes escolhidas pelo usuario
- `arvore.h`: define a struct `Node` e declara as funcoes da arvore
- `arvore.c`: implementa as operacoes de insercao, busca, listagem e atualizacao

## Como Funciona

Cada funcionario e armazenado em um no da arvore com os seguintes campos:

- `matricula`
- `nome`
- `cargo`
- `salario`

A matricula e usada como chave de ordenacao da arvore:

- matriculas menores vao para a subarvore da esquerda
- matriculas maiores vao para a subarvore da direita

Com isso, a busca e a organizacao dos dados ficam mais eficientes do que em uma lista sequencial simples.

## Como Compilar

Se estiver usando GCC, compile com:

```bash
gcc main.c arvore.c -o arvore
```

## Como Executar

Depois da compilacao, execute com:

```bash
./arvore
```

No Windows, tambem pode ser:

```bash
arvore.exe
```

## Menu do Programa

O sistema oferece as seguintes opcoes:

1. Inserir funcionario
2. Atualizar funcionario
3. Buscar funcionario
4. Listar funcionarios
5. Sair

## Exemplo de Uso

```text
Menu:
1. Inserir funcionario
2. Atualizar funcionario
3. Buscar funcionario
4. Listar funcionarios
5. Sair
Escolha uma opcao: 1
Digite a matricula: 101
Digite o salario: 3500
Digite o nome: Maria Silva
Digite o cargo: Atendente
```

## Conceitos Trabalhados

- Linguagem C
- Structs
- Ponteiros
- Alocacao dinamica de memoria
- Recursao
- Arvore Binaria de Busca

## Observacoes

- O projeto utiliza entrada de dados via terminal
- Os dados ficam armazenados apenas em memoria durante a execucao
- Nao ha persistencia em arquivo ou banco de dados

## Possiveis Melhorias

- Remocao de funcionarios da arvore
- Validacao mais robusta das entradas
- Liberacao da memoria alocada antes de encerrar o programa
- Persistencia dos dados em arquivo
- Interface mais amigavel
