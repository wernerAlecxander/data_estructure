#include <stdio.h>
void bubbleSort(int *v, int n){
    int i, troca, continua, fim = n;
    do{
        continua = 0;
        for(i = 0; i < fim - 1; i++){
            if(v[i] > v[i + 1]){
                troca = v[i];
                v[i] = v[i + 1];
                v[i + 1] = troca;
                continua = i;
            }
        }
        fim = continua + 1;
    }while(continua != 0);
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
    bubbleSort(test1, n1);
    printf("Test 1 after:  ");
    printArray(test1, n1);

    printf("\nTest 2 before: ");
    printArray(test2, n2);
    bubbleSort(test2, n2);
    printf("Test 2 after:  ");
    printArray(test2, n2);

    return 0;
}