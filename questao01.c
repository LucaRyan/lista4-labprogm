#include <stdio.h>

int main() {
    int a, b, soma;
    int *pa = &a, *pb = &b, *psoma = &soma;

    printf("Digite dois numeros: ");
    scanf("%d %d", pa, pb);

    *psoma = *pa + *pb;

    printf("Soma = %d\n", *psoma);
    printf("Endereco da soma: %p\n", (void*)psoma);

    return 0;
}