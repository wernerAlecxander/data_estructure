#include <stdlib.h>
#include "lista_dupla.h"

Lista* cria_lista(void) {
    Lista* li = (Lista*) malloc(sizeof(Lista));
    if (li != NULL)
        *li = NULL;
    return li;
}

void insere_inicio(Lista* li, int valor) {
    if (li == NULL) return;
    Elem* no = (Elem*) malloc(sizeof(Elem));
    if (no == NULL) return;

    no->dado = valor;
    no->prox = *li;
    no->ant = NULL;

    if (*li != NULL) {
        (*li)->ant = no;
    }
    *li = no;
}

void remove_valor(Lista* li, int valor) {
    if (li == NULL || *li == NULL) return;

    Elem* no = *li;
    while (no != NULL && no->dado != valor) {
        no = no->prox;
    }
    if (no == NULL) return; // Não encontrou

    // 1. Reconecta o vizinho da ESQUERDA (anterior) ao vizinho da DIREITA (próximo)
    if (no->ant == NULL) {
        *li = no->prox;
    } else {
        no->ant->prox = no->prox;
    }

    // 2. Reconecta o vizinho da DIREITA (próximo) ao vizinho da ESQUERDA (anterior)
    if (no->prox != NULL) {
        no->prox->ant = no->ant;
    }

    // 3. Agora que a corrente está fechada, apaga o nó do meio com segurança
    free(no);
}

void libera_lista(Lista* li) {
    if (li == NULL) return;
    Elem* atual = *li;
    while (atual != NULL) {
        Elem* temp = atual;
        atual = atual->prox;
        free(temp);
    }
    free(li);
}
