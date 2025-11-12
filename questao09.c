#include <stdio.h>
#define TAM 5

void bubble(int *v) {
    for (int i = 0; i < TAM - 1; i++)
        for (int j = 0; j < TAM - 1 - i; j++)
            if (*(v + j) > *(v + j + 1)) {
                int temp = *(v + j);
                *(v + j) = *(v + j + 1);
                *(v + j + 1) = temp;
            }
}

int main() {
    int v[TAM];
    for (int i = 0; i < TAM; i++) {
        printf("Digite o valor %d: ", i+1);
        scanf("%d", &v[i]);
    }

    bubble(v);
    printf("Vetor ordenado: ");
    for (int i = 0; i < TAM; i++) printf("%d ", v[i]);
    printf("\n");
    return 0;
}