#include <stdio.h>

int main() {
    int num, menor, *pmenor = &menor;
    int primeira = 1;

    while (1) {
        printf("Digite um numero (ou -1 para sair): ");
        scanf("%d", &num);
        if (num == -1) break;

        if (primeira || num < *pmenor) {
            *pmenor = num;
            primeira = 0;
        }
        printf("Menor ate agora: %d\n", *pmenor);
    }
    printf("Menor numero final: %d\n", *pmenor);
    return 0;
}