#include <stdio.h> // Includes padroes de entrada e saida
#include <stdlib.h> 
#include "arvore.h" // Inclui o arquivo arvore.h, que contem inforormacoes sobre a arvore binaria de busca


void menu() { //Inicializa o menu do programa
    printf("Menu:\n");
    printf("1. Inserir funcionario\n");
    printf("2. Atualizar funcionario\n");
    printf("3. Buscar funcionario\n");
    printf("4. Listar funcionarios\n");
    printf("5. Sair\n");
}

int main() { // Funcao principal do programa, onde o menu e exibido e as opcoes sao processadas
    int op;
    Node* raiz = NULL;
    int matricula;
    float salario, novoSalario;
    char nome[50], cargo[50], novoCargo[50];
    do
    {
        menu(); // Chama a funcao do menu para exibir as opcoes
        printf("Escolha uma opcao: ");
        scanf("%d", &op);

        switch(op) { // Processa a opcao escolhida pelo usuario
            case 1:
                printf("Digite a matricula: "); // Solicita a matricula do funcionario a ser inserido
                if (scanf("%d", &matricula) != 1) { // Verifica se a entrada e um numero inteiro valido
                    printf("Entrada invalida. Encerrando Programa.\n");
                    return 1; // Encerra o programa com um codigo de erro
                }
                
                printf("Digite o salario: "); // Solicita o salario do funcionario a ser inserido
                if (scanf("%f", &salario) != 1) { // Verifica se a entrada e um numero de ponto flutuante valido
                    printf("Entrada invalida. Encerrando Programa.\n");
                    return 1; // Encerra o programa com um codigo de erro
                }
                printf("Digite o nome: "); // Solicita o nome do funcionario a ser inserido
                scanf(" %[^\n]", nome);
                printf("Digite o cargo: "); // Solicita o cargo do funcionario a ser inserido
                scanf(" %[^\n]", cargo);
                raiz = inserirFuncionario(raiz, matricula, salario, nome, cargo); // Chama a funcao para inserir o funcionario na arvore
                break;
            case 2:
                printf("Digite a matricula: "); // Solicita a matricula do funcionario cujo salario sera atualizado
                scanf("%d", &matricula);
                printf("Digite o novo salario: "); // Solicita o novo salario do funcionario a ser atualizado 
                scanf("%f", &novoSalario);
                printf("Digite o novo cargo: "); // Solicita o novo cargo do funcionario a ser atualizado
                scanf(" %[^\n]", novoCargo);
                atualizarFuncionario(raiz, matricula, novoSalario, novoCargo); // Chama a funcao para atualizar o salario do funcionario
                break;
            case 3:
                printf("Digite a matricula: "); // Solicita a matricula do funcionario a ser buscado
                scanf("%d", &matricula);
                Node* encontrado = buscarFuncionario(raiz, matricula); // Chama a funcao para buscar o funcionario na arvore e armazena o resultado em uma variavel encontrado
                if (encontrado != NULL) { // Se encontrado for diferente de NULL, significa que o funcionario foi encontrado, entao exibe suas informacoes
                    printf("Funcionario encontrado:\n");
                    printf("Matricula: %d\n", encontrado->matricula);
                    printf("Nome: %s\n", encontrado->nome);
                    printf("Cargo: %s\n", encontrado->cargo);
                    printf("Salario: %.2f\n", encontrado->salario);
                } else {
                    printf("Funcionario com matricula %d nao encontrado.\n", matricula); // Se encontrado for NULL, significa que o funcionario nao foi encontrado, entao exibe uma mensagem de erro
                }
                break;
            case 4:
                listarFuncionarios(raiz); // Chama a funcao para listar todos os funcionarios cadastrados na arvore
                break;
            case 5:
                printf("Saindo...\n"); 
                break;
            default:
                printf("Opcao invalida. Tente novamente.\n"); // Exibe uma mensagem de erro caso a opcao escolhida seja invalida
        }
    } while (op != 5); // O loop continua ate que o usuario escolha a opcao de sair (5)
    
    return 0;
}