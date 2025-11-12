#include <stdio.h>
#define TAM 5

int main() {
    int v[TAM], *p = v;

    for (int i = 0; i < TAM; i++) {
        printf("Digite o valor %d: ", i+1);
        scanf("%d", p + i);
    }

    printf("\nValores e enderecos:\n");
    for (int i = 0; i < TAM; i++) {
        printf("v[%d] = %d\tEndereco: %p\n", i, *(p + i), (void*)(p + i));
    }
    return 0;
}