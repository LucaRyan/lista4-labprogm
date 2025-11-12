#include <stdio.h>

void troca(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main() {
    int a, b;
    printf("Digite dois numeros A e B, respectivamente: ");
    scanf("%d %d", &a, &b);
    troca(&a, &b);
    printf("Apos a troca: A = %d, B = %d\n", a, b);
    return 0;
}