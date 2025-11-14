// paciente.h
#ifndef PACIENTE_H
#define PACIENTE_H

// Definição da estrutura Paciente
typedef struct {
    char nome[50];
    int idade;
    int gravida; // 1 = grávida, 0 = não
} Paciente;

// Retorna 1 se for idoso ou grávida, 0 caso contrário
int ehPreferencial(Paciente p);

#endif
