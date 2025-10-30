#include <stdio.h>
#include <ctype.h>
#include <string.h>

void to_uppercase(char *str) {
    if (str == NULL) {
        return;
    }

    for (int i = 0; str[i] != '\0'; i++) {
        str[i] = toupper(str[i]);
    }
}

int main() {
    char minha_string[] = "Este eh um Teste de conversao para maiusculas em C!";
    char outra_string[] = "ja maiuscula 123";

    printf("String Original 1: %s\n", minha_string);
    to_uppercase(minha_string);
    printf("String Modificada 1: %s\n\n", minha_string);

    printf("String Original 2: %s\n", outra_string);
    to_uppercase(outra_string);
    printf("String Modificada 2: %s\n", outra_string);

    return 0;
}
