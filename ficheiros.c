#include <stdio.h>
#include <string.h>
#include "estudante.h"

int lerFicheiro(Estudante lista[], const char *nomeFicheiro) {
    FILE *f = fopen(nomeFicheiro, "r");
    if (!f) return 0; 
    
    int i = 0;
    while (i < MAX_ESTUDANTES && fscanf(f, "%d", &lista[i].matricula) == 1) {
        fgetc(f); 
        fscanf(f, " %[^\t\n0-9]", lista[i].nome);
        
        int len = strlen(lista[i].nome);
        while (len > 0 && (lista[i].nome[len-1] == ' ' || lista[i].nome[len-1] == '\t')) {
            lista[i].nome[--len] = '\0';
        }
        fscanf(f, "%f", &lista[i].nota);
        i++;
    }
    fclose(f);
    return i;
}

void gravarFicheiroTexto(Estudante lista[], int total, const char *nomeFicheiro) {
    FILE *f = fopen(nomeFicheiro, "w");
    if (!f) return;
    for (int i = 0; i < total; i++) {
        fprintf(f, "%d\t%s\t%.2f\n", lista[i].matricula, lista[i].nome, lista[i].nota);
    }
    fclose(f);
}

void gravarFicheiroBinario(Estudante lista[], int total, const char *nomeFicheiro) {
    FILE *f = fopen(nomeFicheiro, "wb");
    if (!f) return;
    fwrite(lista, sizeof(Estudante), total, f);
    fclose(f);
}

void exibirEstudantes(Estudante lista[], int total) {
    printf("\n%-10s | %-35s | %-6s\n", "MATRICULA", "NOME", "NOTA");
    printf("------------------------------------------------------------\n");
    for (int i = 0; i < total; i++) {
        printf("%-10d | %-35s | %-6.2f\n", lista[i].matricula, lista[i].nome, lista[i].nota);
    }
}

