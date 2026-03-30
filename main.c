#include <stdio.h> // Includes padrões de entrada e saída
#include <stdlib.h> 
#include "arvore.h" // Inclui o arquivo arvore.h, que contem inforormacoes sobre a arvore binária de busca


void menu() { //Inicializa o menu do programa
    printf("Menu:\n");
    printf("1. Inserir funcionario\n");
    printf("2. Atualizar funcionario\n");
    printf("3. Buscar funcionario\n");
    printf("4. Listar funcionarios\n");
    printf("5. Sair\n");
}

int main() { // Função principal do programa, onde o menu é exibido e as opções são processadas
    int op;
    Node* raiz = NULL;
    int matricula;
    float salario, novoSalario;
    char nome[50], cargo[50];
    do
    {
        menu(); // Chama a função do menu para exibir as opções
        printf("Escolha uma opcao: ");
        scanf("%d", &op);

        switch(op) { // Processa a opção escolhida pelo usuário
            case 1:
                printf("Digite a matricula: "); // Solicita a matrícula do funcionário a ser inserido
                scanf("%d", &matricula);
                printf("Digite o salario: "); // Solicita o salário do funcionário a ser inserido
                scanf("%f", &salario);
                printf("Digite o nome: "); // Solicita o nome do funcionário a ser inserido
                scanf(" %[^\n]", nome);
                printf("Digite o cargo: "); // Solicita o cargo do funcionário a ser inserido
                scanf(" %[^\n]", cargo);
                raiz = inserirFuncionario(raiz, matricula, salario, nome, cargo); // Chama a função para inserir o funcionário na árvore
                break;
            case 2:
                printf("Digite a matricula: "); // Solicita a matrícula do funcionário cujo salário será atualizado
                scanf("%d", &matricula);
                printf("Digite o novo salario: "); // Solicita o novo salário do funcionário a ser atualizado 
                scanf("%f", &novoSalario);
                atualizarFuncionario(raiz, matricula, novoSalario); // Chama a função para atualizar o salário do funcionário
                break;
            case 3:
                printf("Digite a matricula: "); // Solicita a matrícula do funcionário a ser buscado
                scanf("%d", &matricula);
                Node* encontrado = buscarFuncionario(raiz, matricula); // Chama a função para buscar o funcionário na árvore e armazena o resultado em uma variável encontrado
                if (encontrado != NULL) { // Se encontrado for diferente de NULL, significa que o funcionário foi encontrado, então exibe suas informações
                    printf("Funcionário encontrado:\n");
                    printf("Matrícula: %d\n", encontrado->matricula);
                    printf("Nome: %s\n", encontrado->nome);
                    printf("Cargo: %s\n", encontrado->cargo);
                    printf("Salário: %.2f\n", encontrado->salario);
                } else {
                    printf("Funcionário com matrícula %d não encontrado.\n", matricula); // Se encontrado for NULL, significa que o funcionário não foi encontrado, então exibe uma mensagem de erro
                }
                break;
            case 4:
                listarFuncionarios(raiz); // Chama a função para listar todos os funcionários cadastrados na árvore
                break;
            case 5:
                printf("Saindo...\n"); 
                break;
            default:
                printf("Opcao invalida. Tente novamente.\n"); // Exibe uma mensagem de erro caso a opção escolhida seja inválida
        }
    } while (op != 5); // O loop continua até que o usuário escolha a opção de sair (5)
    
    return 0;
}