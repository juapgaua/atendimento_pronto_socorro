// paciente.c
#include "paciente.h"

// Função para verificar se o paciente é preferencial
int ehPreferencial(Paciente p) {
    if (p.idade > 60) return 1;
    if (p.gravida == 1) return 1;
    return 0;
}
