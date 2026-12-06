# QuickSort Não Recursivo

Programa desenvolvido em linguagem C que ordena um vetor de inteiros utilizando o algoritmo QuickSort de forma iterativa, com uma pilha (TAD `t_stack`) no lugar da recursão.

A pilha guarda os índices das partições ainda não ordenadas. Partições com menos de dois elementos não são empilhadas, e a partição maior é empilhada antes da menor, o que mantém a pilha com tamanho da ordem de O(log n).

## Como compilar e executar

Para compilar:

```bash
make
```

Para executar:

```bash
./quicksort
```

Entrada: a primeira linha contém a quantidade N de elementos e a segunda contém os N números inteiros.

```
6
5 2 8 1 0 3
```

Saída:

```
0 1 2 3 5 8
```

## Integrantes

- Juliana Yumi Nishimura