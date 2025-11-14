// fila.h
#ifndef FILA_H
#define FILA_H

#include "paciente.h"

#define MAX_FILA 100

typedef struct {
    Paciente dados[MAX_FILA];
    int inicio;   // índice do primeiro elemento
    int fim;      // índice da posição livre para inserir
    int qtde;     // quantidade de elementos na fila
} Fila;

void inicializaFila(Fila *f);
int filaVazia(Fila *f);
int filaCheia(Fila *f);
int enfileira(Fila *f, Paciente p);
int desenfileira(Fila *f, Paciente *p);
void imprimeFila(Fila *f);

#endif
