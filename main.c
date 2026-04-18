#include <stdio.h>
#include "carrinho.h"

int main(void) {
    Carrinho carrinho;
    char  nome[NOME_MAX];
    float preco;

    printf("==============================================\n");
    printf("  TDA PILHA - Carrinho de Compras (em C)     \n");
    printf("==============================================\n\n");

    /* -- Inicializacao ------------------------------- */
    inicializar(&carrinho);
    printf("Carrinho inicializado.\n");
    exibirPilhas(&carrinho);

    /* -- PUSH: adicionando produtos ------------------ */
    printf(">>> PUSH - Adicionando produtos:\n");
    push(&carrinho, "Sabao",        40.00f);
    push(&carrinho, "Arroz 5kg",    22.90f);
    push(&carrinho, "Feijao 1kg",   10.50f);
    push(&carrinho, "Azeite 500ml", 35.75f);
    push(&carrinho, "Leite 1L",      5.20f);
    exibirPilhas(&carrinho);

    /* -- PEEK: verificando o primeiro elemento do carrinho ------------------ */
    printf(">>> Peek - O primeiro elemento do carrinho e:\n");    
    peek(&carrinho, nome, &preco);

    /* -- isEmpty: verificando se o carrinho está vazio ------------------ */
    printf("\n>>> isEmpty - Carrinho esta vazio: %s\n", isEmpty(&carrinho) ? "Sim" : "Nao");

    /* -- isFull: verificando se o carrinho está cheio ------------------ */
    printf(">>> isFull - Carrinho esta cheio: %s\n\n", isFull(&carrinho) ? "Sim" : "Nao");

    /* -- POP: revomendo itens do carrinho ------------------ */
    printf(">>> POP - Removendo produtos do carrinho: \n");
    while (!isEmpty(&carrinho)) {
        pop(&carrinho, nome, &preco);
    }
    exibirPilhas(&carrinho);

    /* -- POP: testando a função pop em um carrinho vazio ------------------ */
    pop(&carrinho, nome, &preco);

    return 0;
}
