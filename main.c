/*
 * Trabalho Pratico 03 - QuickSort nao recursivo
 *
 * A estrategia faz sentido e foi implementada.
 */

#include <stdio.h>
#include <stdlib.h>
#include "stack.h"

static void swap(int *a, int *b){
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

static int partition(int *v, int low, int high){
    int pivot = v[low];
    int i = low - 1;
    int j = high + 1;

    while (1) {
        do { i++; } while (v[i] < pivot);
        do { j--; } while (v[j] > pivot);

        if (i >= j) return j;
        swap(&v[i], &v[j]);
    }
}

static void push_partition(t_stack *stack, int low, int high){
    if (low < high) {
        push(stack, low);
        push(stack, high);
    }
}

static void push_larger_first(t_stack *stack, int low, int split, int high){
    int left_size = split - low + 1;
    int right_size = high - split;

    if (left_size > right_size) {
        push_partition(stack, low, split);
        push_partition(stack, split + 1, high);
    } else {
        push_partition(stack, split + 1, high);
        push_partition(stack, low, split);
    }
}

static int quick_sort_iterative(int *v, int n){
    if (n < 2) return 1;

    t_stack *stack = create_stack(100);
    if (stack == NULL) return 0;

    push_partition(stack, 0, n - 1);

    while (!is_empty(stack)) {
        int low, high;
        pop(stack, &high);
        pop(stack, &low);

        int split = partition(v, low, high);
        push_larger_first(stack, low, split, high);
    }

    destroy(stack);
    return 1;
}

static int read_vector(int *v, int n){
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &v[i]) != 1) return 0;
    }
    return 1;
}

static void print_vector(const int *v, int n){
    for (int i = 0; i < n; i++) {
        printf(i == 0 ? "%d" : " %d", v[i]);
    }
    printf("\n");
}

int main(void){
    int n;
    if (scanf("%d", &n) != 1 || n < 0) return 1;

    int *v = malloc((n > 0 ? n : 1) * sizeof(int));
    if (v == NULL) return 1;

    if (!read_vector(v, n) || !quick_sort_iterative(v, n)) {
        free(v);
        return 1;
    }

    print_vector(v, n);
    free(v);
    return 0;
}