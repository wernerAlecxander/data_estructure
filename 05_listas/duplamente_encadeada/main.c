#include <stdio.h>
#include "lista_dupla.h"

int main(void) {
    Lista* li = cria_lista();

    insere_inicio(li, 10); // Ficará no fim:    30 <-> 20 <-> 10
    insere_inicio(li, 20); // Ficará no meio:   30 <-> 20 <-> 10
    insere_inicio(li, 30); // Ficará no início: 30 <-> 20 <-> 10

    remove_valor(li, 20);  // Coloque o Breakpoint AQUI!

    libera_lista(li);

    return 0;
}
