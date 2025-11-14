// prontoSocorro.c
#include <stdio.h>
#include <string.h>
#include "prontoSocorro.h"

void inicializaProntoSocorro(ProntoSocorro *ps) {
    inicializaFila(&ps->preferencial);
    inicializaFila(&ps->normal);
}

void chegarPaciente(ProntoSocorro *ps, Paciente p) {
    if (ehPreferencial(p)) {
        enfileira(&ps->preferencial, p);
        printf("%s cadastrado na fila PREFERENCIAL.\n", p.nome);
    } else {
        enfileira(&ps->normal, p);
        printf("%s cadastrado na fila NORMAL.\n", p.nome);
    }
}

int atenderProximo(ProntoSocorro *ps, Paciente *atendido) {
    if (!filaVazia(&ps->preferencial)) {
        desenfileira(&ps->preferencial, atendido);
        printf("Atendendo paciente PREFERENCIAL: %s\n", atendido->nome);
        return 1;
    } else if (!filaVazia(&ps->normal)) {
        desenfileira(&ps->normal, atendido);
        printf("Atendendo paciente NORMAL: %s\n", atendido->nome);
        return 1;
    } else {
        printf("Nao ha pacientes na fila.\n");
        return 0;
    }
}

void imprimirFilas(ProntoSocorro *ps) {
    printf("\nFila PREFERENCIAL:\n");
    imprimeFila(&ps->preferencial);

    printf("\nFila NORMAL:\n");
    imprimeFila(&ps->normal);
}

void executarSistema() {
    ProntoSocorro ps;
    Paciente p, atendido;
    int opcao;

    inicializaProntoSocorro(&ps);

    do {
        printf("\n==============================\n");
        printf("  PRONTO SOCORRO - MENU\n");
        printf("==============================\n");
        printf("1 - Cadastrar paciente\n");
        printf("2 - Atender proximo paciente\n");
        printf("3 - Listar filas\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);
        getchar(); // consome o '\n' que ficou no buffer

        switch (opcao) {
        case 1:
            printf("\n=== Cadastro de Paciente ===\n");

            printf("Nome: ");
            fgets(p.nome, sizeof(p.nome), stdin);
            // remover o \n do final, se existir
            p.nome[strcspn(p.nome, "\n")] = '\0';

            printf("Idade: ");
            scanf("%d", &p.idade);
            getchar(); // consome o '\n'

            printf("Paciente e gravida? (1 - Sim / 0 - Nao): ");
            scanf("%d", &p.gravida);
            getchar(); // consome o '\n'

            chegarPaciente(&ps, p);
            break;

        case 2:
            printf("\n=== Atendimento ===\n");
            if (!atenderProximo(&ps, &atendido)) {
                printf("Nenhum paciente para atender.\n");
            }
            break;

        case 3:
            printf("\n=== Listagem das filas ===\n");
            imprimirFilas(&ps);
            break;

        case 0:
            printf("\nEncerrando o sistema...\n");
            break;

        default:
            printf("\nOpcao invalida. Tente novamente.\n");
            break;
        }

    } while (opcao != 0);
}