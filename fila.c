// fila.c
#include <stdio.h>
#include "fila.h"

void inicializaFila(Fila *f) {
    f->inicio = 0;
    f->fim = 0;
    f->qtde = 0;
}

int filaVazia(Fila *f) {
    return (f->qtde == 0);
}

int filaCheia(Fila *f) {
    return (f->qtde == MAX_FILA);
}

int enfileira(Fila *f, Paciente p) {
    if (filaCheia(f)) {
        return 0; // erro
    }
    f->dados[f->fim] = p;
    f->fim = (f->fim + 1) % MAX_FILA;
    f->qtde++;
    return 1;
}

int desenfileira(Fila *f, Paciente *p) {
    if (filaVazia(f)) {
        return 0; // erro
    }
    *p = f->dados[f->inicio];
    f->inicio = (f->inicio + 1) % MAX_FILA;
    f->qtde--;
    return 1;
}

void imprimeFila(Fila *f) {
    if (filaVazia(f)) {
        printf("[fila vazia]\n");
        return;
    }

    int i = f->inicio;
    int cont = 0;

    while (cont < f->qtde) {
        Paciente p = f->dados[i];
        printf("Nome: %s | Idade: %d | Gravida: %s\n",
               p.nome,
               p.idade,
               p.gravida ? "Sim" : "Nao");
        i = (i + 1) % MAX_FILA;
        cont++;
    }
}
