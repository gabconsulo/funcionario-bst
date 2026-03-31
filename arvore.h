#include <stdio.h> // Includes padrões de entrada e saída
#include <stdlib.h>

typedef struct node // Define a estrutura do nó da árvore binária de busca
{
    //Declaração das variáveis do nó
    int matricula; 
    float salario;
    char nome[50];
    char cargo[50]; 
    struct node *esquerda;
    struct node *direita;

} Node;

// Declaração das funções usadas no programa, implementadas na arvore.c
Node* inserirFuncionario(Node* raiz, int matricula, float salario, char nome[50], char cargo[50]);
Node* buscarFuncionario(Node* raiz, int matricula);
void listarFuncionarios(Node* raiz);
void atualizarFuncionario(Node* raiz, int matricula, float novoSalario, char novoCargo[50]);
