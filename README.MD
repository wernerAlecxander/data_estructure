# Estruturas de Dados Descomplicada em Linguagem C 📚

Repositório de estudos, anotações e implementações modulares (TADs) baseados na obra *Estrutura de Dados Descomplicada em Linguagem C* (André Backes), expandido com tópicos avançados de engenharia de software de baixo nível.

## 🛠️ Ambiente de Desenvolvimento
* **Linguagem:** C (C11/C17)
* **Compilador:** GCC (MSYS2 / UCRT64)
* **Editor & Depurador:** Visual Studio Code + GDB

---

## 📋 Cronograma de Estudos (Sumário André Backes)

### Capítulo 1 & 2: Introdução e Análise de Complexidade
- [x] Revisão de Ponteiros, Passagem por Referência e Alocação Dinâmica (`malloc`, `calloc`, `realloc`, `free`)
- [x] Análise Empírica e Matemática de Algoritmos
- [x] Notação Assintótica (Big-$O$, $\Omega$, $\Theta$) e Classes de Problemas

### Capítulo 3: Ordenação e Busca em Arrays
- [x] Busca Linear, Busca Ordenada e Busca Binária (`03_ordenacao_busca/busca`)
- [x] Bubble Sort (`03_ordenacao_busca/bubble_sort`)
- [ ] Selection Sort
- [ ] Insertion Sort
- [ ] Merge Sort
- [ ] Quick Sort
- [ ] Heap Sort e Ordenação Externa

### Capítulo 4: Tipo Abstrato de Dados (TAD)
- [x] Separação de Interface (`.h`) e Implementação (`.c`)
- [x] Encapsulamento de `struct` e ponteiros opacos

### Capítulo 5: Listas
- [x] Lista Sequencial Estática
- [ ] Lista Dinâmica Encadeada (Simples)
- [x] Lista Dinâmica Duplamente Encadeada (`05_listas/duplamente_encadeada`)
- [ ] Lista Dinâmica Circular
- [ ] Lista com Nó Descritor (Cabeçalho)

### Capítulo 6: Filas (FIFO)
- [ ] Fila Estática (Circular)
- [ ] Fila Dinâmica Encadeada

### Capítulo 7: Filas de Prioridade
- [ ] Fila de Prioridade com Array Ordenado
- [ ] Heap Binário (Árvore Binária Completa em Array)

### Capítulo 8: Deque (Fila de Duas Pontas)
- [ ] Deque Estático (Circular)
- [ ] Deque Dinâmico Encadeado

### Capítulo 9: Pilhas (LIFO)
- [ ] Pilha Estática
- [ ] Pilha Dinâmica Encadeada

### Capítulo 10: Tabela Hash (Espalhamento)
- [ ] Funções de Hashing (Divisão, Multiplicação, Dobra)
- [ ] Tratamento de Colisões (Endereçamento Aberto e Encadeamento Separado)

### Capítulo 11: Grafos
- [ ] Representação (Matriz de Adjacência e Lista de Adjacência)
- [ ] Busca em Largura (BFS) e Busca em Profundidade (DFS)
- [ ] Caminho Mínimo (Algoritmo de Dijkstra)
- [ ] Árvore Geradora Mínima (Prim e Kruskal)

### Capítulo 12: Árvores
- [ ] Árvore Binária e Percursos (Pré-ordem, Em-ordem, Pós-ordem)
- [ ] Árvore Binária de Busca (ABB)
- [ ] Árvore Balanceada AVL (Rotações Simples e Duplas)
- [ ] Árvore Rubro-Negra (Red-Black Tree)

---

## 🚀 Capítulo Extra: Tópicos Avançados (Baixo Nível & Sistemas)
Para dominar estruturas de dados em nível sênior e sistemas embarcados/baixo nível:
- [ ] **Tries (Árvores de Prefixos):** Indexação ultrarrápida de strings e sistemas de autocompletar.
- [ ] **Árvores B e B+ (B-Trees):** Estruturas otimizadas para leitura em disco e bancos de dados.
- [ ] **Union-Find (Disjoint Set Union - DSU):** Detecção de ciclos em grafos e conectividade dinâmica.
- [ ] **Skip Lists:** Alternativa probabilística às árvores balanceadas usando múltiplos níveis de ponteiros (também abordada nas edições mais recentes do autor).
- [ ] **Bloom Filters:** Estrutura probabilística com uso mínimo de memória para verificação de pertinência.
- [ ] **Alocador de Memória Customizado (Memory Pool / Arena Allocator):** Gerenciamento manual de blocos de memória sem fragmentação do `malloc`.
- [ ] **Estruturas Intrusivas (estilo Kernel Linux):** Listas duplamente encadeadas genéricas usando `offsetof` e `container_of` sem alocação extra por nó.
