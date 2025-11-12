#include <stdio.h>

int main() {
    char origem[100], destino[100];
    char *p1 = origem, *p2 = destino;

    printf("Digite uma string de origem: ");
    fgets(origem, 100, stdin);

    while (*p1 != '\0') {
        *p2 = *p1;
        p1++;
        p2++;
    }
    *p2 = '\0';

    printf("Copia de p1 em p2 é: %s", destino);
    return 0;
}
