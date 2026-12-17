#include <stdio.h>

void selectionSort(int *v, int n) {
    int i, j, menor, troca;
    for (i = 0; i < n - 1; i++) {
        menor = i;
        for (j = i + 1; j < n; j++) { // Fix 1: j < n
            if (v[j] < v[menor]) {
                menor = j; // Fix 2: removed menor = v[j]
            }
        }
        // Fix 3: Swap moved outside the inner loop
        if (menor != i) {
            troca = v[i];
            v[i] = v[menor];
            v[menor] = troca;
        }
    }
}

void printArray(int *v, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", v[i]);
    }
    printf("\n");
}

int main() {
    int test1[] = {64, 34, 25, 12, 22, 11, 90};
    int n1 = sizeof(test1) / sizeof(test1[0]);

    int test2[] = {5, 1, 2, 3, 4}; // Edge case: only swap at i = 0
    int n2 = sizeof(test2) / sizeof(test2[0]);

    printf("Test 1 before: ");
    printArray(test1, n1);
    selectionSort(test1, n1);
    printf("Test 1 after:  ");
    printArray(test1, n1);

    printf("\nTest 2 before: ");
    printArray(test2, n2);
    selectionSort(test2, n2);
    printf("Test 2 after:  ");
    printArray(test2, n2);

    return 0;
}