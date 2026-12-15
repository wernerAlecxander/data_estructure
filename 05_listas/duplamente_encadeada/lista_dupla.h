#ifndef LISTA_DUPLA_H
#define LISTA_DUPLA_H

typedef struct elemento {
    struct elemento *ant;
    int dado;
    struct elemento *prox;
} Elem;

typedef Elem* Lista;

Lista* cria_lista(void);
void insere_inicio(Lista* li, int valor);
void remove_valor(Lista* li, int valor);
void libera_lista(Lista* li);

#endif
