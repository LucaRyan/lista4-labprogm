#include <stdio.h>

int main() {
    char str[100], *p = str;
    int tam = 0;

    printf("Digite uma string: ");
    fgets(str, 100, stdin);

    while (*p != '\0') {
        tam++;
        p++;
    }

    printf("Tamanho da string: %d\n", tam - 1); // -1 para ignorar '\n'
    return 0;
}