#ifndef ESTUDANTE_H
#define ESTUDANTE_H

#define MAX_ESTUDANTES 100
#define MAX_NOME 60


typedef struct {
    int matricula;
    char nome[MAX_NOME];
    float nota;
} Estudante;


int lerFicheiro(Estudante lista[], const char *nomeFicheiro);
void gravarFicheiroTexto(Estudante lista[], int total, const char *nomeFicheiro);
void gravarFicheiroBinario(Estudante lista[], int total, const char *nomeFicheiro);
void exibirEstudantes(Estudante lista[], int total);


void bubbleSort(Estudante lista[], int total, int criterio);
void selectionSort(Estudante lista[], int total, int criterio);
void insertionSort(Estudante lista[], int total, int criterio);


int pesquisaLinearPorMatricula(Estudante lista[], int total, int matricula);
int pesquisaLinearPorNome(Estudante lista[], int total, const char *nome);
int pesquisaBinariaPorMatricula(Estudante lista[], int total, int matricula);

#endif

