// inter

#ifndef CARRINHO_H
#define CARRINHO_H

#define MAX      100
#define NOME_MAX  50

/* -- Estrutura --------------------------------------- */

typedef struct {
    char  produto[MAX][NOME_MAX];
    float preco[MAX];
    int   topo;
} Carrinho;

/* -- Assinaturas (TDA) ------------------------------- */

void  inicializar(Carrinho *c);
int   isEmpty(Carrinho *c);
int   isFull(Carrinho *c);
int   size(Carrinho *c);

int   push(Carrinho *c, const char *nome, float preco);
int   pop (Carrinho *c, char *nomeOut, float *precoOut);
int   peek(Carrinho *c, char *nomeOut, float *precoOut);

float total      (Carrinho *c);
void  exibirPilhas(Carrinho *c);

#endif /* CARRINHO_H */
