#include <stdio.h>
#include <stdlib.h>

typedef struct elemento {
    struct elemento *ant;
    int dado;
    struct elemento *prox;
} Elem;

typedef Elem* Lista;

Lista* cria_lista() {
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

int main() {
    Lista* li = cria_lista();

    insere_inicio(li, 10); // Ficará no fim:    30 <-> 20 <-> 10
    insere_inicio(li, 20); // Ficará no meio:   30 <-> 20 <-> 10
    insere_inicio(li, 30); // Ficará no início: 30 <-> 20 <-> 10

    remove_valor(li, 20);  // Coloque o Breakpoint AQUI!

    // Libera o restante da memória
    Elem* atual = *li;
    while (atual != NULL) {
        Elem* temp = atual;
        atual = atual->prox;
        free(temp);
    }
    free(li);

    return 0;
}
