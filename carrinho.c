// imp 

#include <stdio.h>
#include <string.h>
#include "carrinho.h"

/* -- inicializar ------------------------------------- */

void inicializar(Carrinho *c) {
    c->topo = -1;
}

/* -- consultas --------------------------------------- */

int isEmpty(Carrinho *c) {
    return c->topo == -1;
}

int isFull(Carrinho *c) {
    return c->topo == MAX - 1;
}

int size(Carrinho *c) {
    return c->topo + 1;
}

float total(Carrinho *c) {
    float soma = 0.0f;
    int i;
    for (i=0; i <= c->topo; i++)
        soma += c->preco[i];
    return soma;
}

/* -- push -------------------------------------------- */

int push(Carrinho *c, const char *nome, float preco) {
    if (isFull(c)) {
        printf("  [ERRO] Pilha cheia! Capacidade maxima: %d itens.\n", MAX);
        return 0;
    }
    c->topo++;
    strncpy(c->produto[c->topo], nome, NOME_MAX - 1);
    c->produto[c->topo][NOME_MAX - 1] = '\0';
    c->preco[c->topo] = preco;
    printf("  [PUSH] %-20s  R$ %6.2f  -> topo = %d\n",
           nome, preco, c->topo);
    return 1;
}

/* -- pop --------------------------------------------- */

int pop(Carrinho *c, char *nomeOut, float *precoOut) {
    if (isEmpty(c)) {
        printf("  [ERRO] Pilha vazia! Nao ha itens para remover.\n");
        return 0;
    }
    strncpy(nomeOut, c->produto[c->topo], NOME_MAX);
    *precoOut = c->preco[c->topo];
    printf("  [POP]  %-20s  R$ %6.2f  <- topo %d removido\n",
           nomeOut, *precoOut, c->topo);
    c->topo--;
    return 1;
}

/* -- peek -------------------------------------------- */

int peek(Carrinho *c, char *nomeOut, float *precoOut) {
    if (isEmpty(c)) {
        printf("  [ERRO] Pilha vazia! Nao ha topo para consultar.\n");
        return 0;
    }
    strncpy(nomeOut, c->produto[c->topo], NOME_MAX);
    *precoOut = c->preco[c->topo];
    printf("  [PEEK] Topo: %-20s  R$ %6.2f\n", nomeOut, *precoOut);
    return 1;
}

/* -- exibirPilhas ------------------------------------ */

void exibirPilhas(Carrinho *c) {
	int i;
    printf("\n  +-----------------------------+---------------------+\n");
    printf("  |  pilhaProduto (char[])      |  pilhaPreco (float) |\n");
    printf("  +-----------------------------+---------------------+\n");

    if (isEmpty(c)) {
        printf("  |        << vazia >>          |     << vazia >>     |\n");
    } else {
        for (i = c->topo; i >= 0; i--) {
            char marcador[10];
            if (i == c->topo)
                snprintf(marcador, sizeof(marcador), "[TOPO]");
            else
                snprintf(marcador, sizeof(marcador), "[  %2d]", i);

            printf("  | %s %-20s | %s  R$ %8.2f  |\n",
                   marcador, c->produto[i],
                   marcador, c->preco[i]);
        }
    }

    printf("  +-----------------------------+---------------------+\n");
    printf("  | size()    = %-3d             | total() = R$ %6.2f |\n",
           size(c), total(c));
    printf("  | isEmpty() = %-5s           |                     |\n",
           isEmpty(c) ? "true" : "false");
    printf("  +-----------------------------+---------------------+\n\n");
}
