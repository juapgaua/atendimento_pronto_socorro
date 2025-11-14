// prontoSocorro.h
#ifndef PRONTO_SOCORRO_H
#define PRONTO_SOCORRO_H

#include "fila.h"

typedef struct {
    Fila preferencial;
    Fila normal;
} ProntoSocorro;

void inicializaProntoSocorro(ProntoSocorro *ps);
void chegarPaciente(ProntoSocorro *ps, Paciente p);
int atenderProximo(ProntoSocorro *ps, Paciente *atendido);
void imprimirFilas(ProntoSocorro *ps);

void executarSistema();

#endif
