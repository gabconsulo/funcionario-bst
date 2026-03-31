#include <stdio.h> // Includes padrões de entrada e saída
#include <stdlib.h>
#include <string.h> // Inclui a biblioteca string.h para usar a função strcpy
#include "arvore.h"


// Implementação da funcão para criar um novo nó da árvore, função principal para fazer o programa funcionar
 Node* novoNode(int matricula, float salario, char nome[50], char cargo[50]){
     Node *novoNode = (Node*)malloc(sizeof(Node));
    
    // Atribui os valores passados como parâmetros para as variáveis do nó
    novoNode->matricula = matricula; 
    novoNode->salario = salario; // 
    strcpy(novoNode->nome, nome);
    strcpy(novoNode->cargo, cargo);
    novoNode->esquerda = NULL;
    novoNode->direita = NULL;

    return novoNode;
}

// Implementação das funções de inserir
Node* inserirFuncionario(Node* raiz, int matricula, float salario, char nome[50], char cargo[50]){
    if (raiz == NULL) { // Se a raiz for nula, cria um novo nó e o retorna
        return novoNode(matricula, salario, nome, cargo);
    } else if (matricula <raiz->matricula) { // Se a matrícula for menor que a matrícula do nó atual, insere o funcionário a esquerda
        raiz->esquerda = inserirFuncionario(raiz->esquerda, matricula, salario, nome, cargo);
    } else if (matricula > raiz->matricula) { // Se a matrícula for maior que a matrícula do nó atual, insere o funcionário a direita
        raiz->direita = inserirFuncionario(raiz->direita, matricula, salario, nome, cargo);
    } else { 
        printf("Funcionário com matrícula %d já existe.\n", matricula); // Se a matrícula já existir, exibe uma mensagem de erro
    }
    return raiz;
}

// Implementação das funções de buscar
Node* buscarFuncionario(Node* raiz, int matricula) { 
    if (raiz == NULL) { // Se a raiz for nula, significa que o funcionário não foi encontrado, então retorna NULL
        return NULL;
    } else if (matricula < raiz->matricula) { // Se a matrícula for menor que a matrícula do nó atual, busca o funcionário a esquerda
        return buscarFuncionario(raiz->esquerda, matricula);
    } else if (matricula > raiz->matricula) { // Se a matrícula for maior que a matrícula do nó atual, busca o funcionário a direita
        return buscarFuncionario(raiz->direita, matricula);
    } else { 
        return raiz; //Funcionário foi encontrado, então retorna o nó
    }
}

// Implementação das funções de listar
void listarFuncionarios(Node* raiz) {
    if (raiz != NULL) { // Se a raiz não for nula, lista os funcionários em ordem crescente de matrícula (percurso em ordem)
        listarFuncionarios(raiz->esquerda);
        // Lista as informações dos funcionários
        printf("Matrícula: %d, Nome: %s, Cargo: %s, Salário: %.2f\n", raiz->matricula, raiz->nome, raiz->cargo, raiz->salario);
        listarFuncionarios(raiz->direita);
    }
}

// Implementação das funções de atualizar
void atualizarFuncionario(Node* raiz, int matricula, float novoSalario, char novoCargo[50]) {
    Node* funcionario = buscarFuncionario(raiz, matricula); // Busca o funcionário na árvore usando a função de buscar
    if (funcionario != NULL) { // Diferente de NULL, significa que o funcionário foi encontrado
        funcionario->salario = novoSalario; // Atualiza o salário do funcionário encontrado
        strcpy(funcionario->cargo, novoCargo); // Atualiza o cargo do funcionário encontrado
        printf("Funcionário com matrícula %d atualizado.\n", matricula); // Se o funcionário for encontrado, atualiza as informações e exibe uma mensagem de confirmação
    } else {
        printf("Funcionário com matrícula %d não encontrado.\n", matricula); // Se o funcionário não for encontrado, exibe uma mensagem de erro
    }
}
