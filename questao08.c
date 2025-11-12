#include <stdio.h>

int main() {
    char str[100], ch, *p = str;
    printf("Digite uma string: ");
    fgets(str, 100, stdin);

    printf("Digite o caractere a buscar: ");
    scanf(" %c", &ch);

    while (*p != '\0') {
        if (*p == ch) {
            printf("Caractere '%c' encontrado no endereco %p\n", ch, (void*)p);
        }
        p++;
    }
    return 0;
}