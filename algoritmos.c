#include <string.h>
#include "estudante.h"

static int comparar(Estudante a, Estudante b, int criterio) {
    if (criterio == 1) return a.matricula > b.matricula;      
    if (criterio == 2) return strcmp(a.nome, b.nome) > 0;     
    if (criterio == 3) return a.nota < b.nota;                
    return 0;
}

void bubbleSort(Estudante lista[], int total, int criterio) {
    Estudante temp;
    for (int i = 0; i < total - 1; i++) {
        for (int j = 0; j < total - i - 1; j++) {
            if (comparar(lista[j], lista[j+1], criterio)) {
                temp = lista[j];
                lista[j] = lista[j+1];
                lista[j+1] = temp;
            }
        }
    }
}

void selectionSort(Estudante lista[], int total, int criterio) {
    for (int i = 0; i < total - 1; i++) {
        int menor = i;
        for (int j = i + 1; j < total; j++) {
            if (comparar(lista[menor], lista[j], criterio)) menor = j;
        }
        if (menor != i) {
            Estudante temp = lista[i];
            lista[i] = lista[menor];
            lista[menor] = temp;
        }
    }
}

void insertionSort(Estudante lista[], int total, int criterio) {
    for (int i = 1; i < total; i++) {
        Estudante chave = lista[i];
        int j = i - 1;
        while (j >= 0 && comparar(lista[j], chave, criterio)) {
            lista[j+1] = lista[j];
            j--;
        }
        lista[j+1] = chave;
    }
}

int pesquisaLinearPorMatricula(Estudante lista[], int total, int matricula) {
    for (int i = 0; i < total; i++) {
        if (lista[i].matricula == matricula) return i;
    }
    return -1;
}

int pesquisaLinearPorNome(Estudante lista[], int total, const char *nome) {
    for (int i = 0; i < total; i++) {
        if (strcmp(lista[i].nome, nome) == 0) return i;
    }
    return -1;
}

int pesquisaBinariaPorMatricula(Estudante lista[], int total, int matricula) {
    int esq = 0, dir = total - 1;
    while (esq <= dir) {
        int meio = esq + (dir - esq) / 2;
        if (lista[meio].matricula == matricula) return meio;
        if (lista[meio].matricula < matricula) esq = meio + 1;
        else dir = meio - 1;
    }
    return -1;
}


