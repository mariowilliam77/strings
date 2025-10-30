#include <stdio.h>
#include <string.h>

int main() {
    // 1. O Caractere 'A'
    char char_A = 'A';
    int ascii_A = 'A';

    printf("--- Caractere 'A' ---\n");
    printf("Tipo: char\n");
    printf("Valor como caractere: %c\n", char_A);
    printf("Valor como ASCII (int): %d\n", ascii_A);
    printf("Tamanho em bytes: %zu\n", sizeof('A')); // O 'A' é tratado como int, tipicamente 4 bytes
    printf("Tamanho da variavel char_A: %zu\n\n", sizeof(char_A)); // O tamanho da variavel é 1 byte

    // 2. A String "A"
    char string_A[] = "A";

    printf("--- String \"A\" ---\n");
    printf("Tipo: array de char (char[])\n");
    printf("Conteúdo: %s\n", string_A);
    printf("Tamanho lógico (strlen): %zu caracteres (excluindo o '\\0')\n", strlen(string_A));
    printf("Tamanho alocado (sizeof): %zu bytes ('A' + '\\0')\n", sizeof(string_A));

    return 0;
}
