#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <locale.h>
#include "estudante.h"

void exibirMenu() {
    printf("\n=============================================\n");
    printf("     SISTEMA DE GESTÃO DE ESTUDANTES     \n");
    printf("=============================================\n");
    printf("1. Carregar Dados (estudantes.txt)\n");
    printf("2. Mostrar Lista em Memória\n");
    printf("3. Ordenar Lista (Bubble/Selection/Insertion)\n");
    printf("4. Pesquisar Estudante (Linear/Binária)\n");
    printf("5. Cadastrar Novo Estudante\n");
    printf("6. Gravar Dados Atualizados\n");
    printf("7. Sair do Programa\n");
    printf("=============================================\n");
    printf("Escolha uma opção: ");
}

int main() {
    setlocale(LC_ALL, "Portuguese");
    Estudante lista[MAX_ESTUDANTES];
    int total = 0, opcao, crit, alg, mat, idx;
    char nome[MAX_NOME];
    int ordenadoPorMatricula = 0;

    do {
        exibirMenu();
        if (scanf("%d", &opcao) != 1) {
            while (getchar() != '\n');
            continue;
        }

        switch(opcao) {
            case 1:
                total = lerFicheiro(lista, "estudantes.txt");
                if (total > 0) printf("[SUCESSO]: %d registros carregados na RAM.\n", total);
                else printf("[AVISO]: Ficheiro vazio ou não localizado. Começando com 0 alunos.\n");
                ordenadoPorMatricula = 0;
                break;

            case 2:
                if (total == 0) printf("[AVISO]: Não existem alunos na memória.\n");
                else exibirEstudantes(lista, total);
                break;

            case 3:
                if (total == 0) { printf("[AVISO]: Base de dados vazia. Cadastre alunos primeiro.\n"); break; }
                printf("\n--- CRITÉRIOS DE ORDENAÇÃO ---\n");
                printf("1 - Por Matrícula (Crescente)\n2 - Por Nome (Alfabética)\n3 - Por Nota (Decrescente)\nEscolha o critério: "); 
                scanf("%d", &crit);
                
                printf("\n--- ALGORITMOS ---\n");
                printf("1 - Bubble Sort\n2 - Selection Sort\n3 - Insertion Sort\nEscolha o algoritmo: "); 
                scanf("%d", &alg);
                
                
                if (alg == 1) bubbleSort(lista, total, crit);
                else if (alg == 2) selectionSort(lista, total, crit);
                else if (alg == 3) insertionSort(lista, total, crit);
                
                ordenadoPorMatricula = (crit == 1); 
                
                printf("\n[SUCESSO]: Lista reordenada com sucesso na memória RAM!\n");
                printf("--- NOVA LISTA REORGANIZADA ---");
                exibirEstudantes(lista, total); 
                break;

            case 4:
                if (total == 0) { printf("[AVISO]: Base de dados vazia.\n"); break; }
                printf("\n--- MÉTODOS DE PESQUISA ---\n");
                printf("1 - Busca Linear por Matrícula\n2 - Busca Linear por Nome\n3 - Busca Binária por Matrícula\nEscolha o método: "); 
                scanf("%d", &alg);
                
                if (alg == 1) {
                    printf("Digite a Matrícula: "); scanf("%d", &mat);
                    idx = pesquisaLinearPorMatricula(lista, total, mat);
                } else if (alg == 2) {
                    printf("Digite o Nome Exato: "); while (getchar() != '\n');
                    fgets(nome, MAX_NOME, stdin); nome[strcspn(nome, "\n")] = 0;
                    idx = pesquisaLinearPorNome(lista, total, nome);
                } else if (alg == 3) {
                    
                    if (!ordenadoPorMatricula) { 
                        printf("\n[ALERTA]: A Busca Binária exige que a lista esteja ordenada por Matrícula primeiro!\n"); 
                        printf("Vá à opção 3, ordene por 'Matrícula' (Critério 1) com qualquer algoritmo e volte aqui.\n");
                        break; 
                    }
                    printf("Digite a Matrícula para Busca Binária: "); scanf("%d", &mat);
                    idx = pesquisaBinariaPorMatricula(lista, total, mat);
                }
                
            
                if (idx != -1) {
                    printf("\n============================================================\n");
                    printf("                 ESTUDANTE LOCALIZADO                      \n");
                    printf("============================================================\n");
                    printf("%-10s | %-35s | %-6s\n", "MATRICULA", "NOME", "NOTA");
                    printf("------------------------------------------------------------\n");
                    printf("%-10d | %-35s | %-6.2f\n", lista[idx].matricula, lista[idx].nome, lista[idx].nota);
                    printf("============================================================\n");
                } else {
                    printf("\n[ERRO]: Estudante não localizado na base de dados.\n");
                }
                break;

            case 5:
                if (total >= MAX_ESTUDANTES) { printf("[ERRO]: Limite máximo atingido.\n"); break; }
                printf("\n--- CADASTRAR ESTUDANTE ---\nMatrícula: "); scanf("%d", &mat);
                while (getchar() != '\n');
                printf("Nome Completo: "); fgets(nome, MAX_NOME, stdin); nome[strcspn(nome, "\n")] = 0;
                lista[total].matricula = mat;
                strcpy(lista[total].nome, nome);
                printf("Nota Final: "); scanf("%2f", &lista[total].nota);
                total++;
                ordenadoPorMatricula = 0; 
                printf("[SUCESSO]: Inserido na memória temporária.\n");
                break;

            case 6:
                if (total == 0) { printf("[AVISO]: Sem dados para gravar.\n"); break; }
                printf("Formato (1-Texto .txt, 2-Binário .dat): "); scanf("%d", &crit);
                if (crit == 1) {
                    gravarFicheiroTexto(lista, total, "estudantes.txt");
                    printf("[SUCESSO]: Arquivo estudantes.txt atualizado fisicamente no disco!\n");
                } else {
                    gravarFicheiroBinario(lista, total, "estudantes_atualizado.dat");
                }
                break;
        }
        printf("\n");
        system("pause");
        system("cls");
    } while (opcao != 7);

    return 0;
}

