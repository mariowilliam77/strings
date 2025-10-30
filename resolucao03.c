#include <stdio.h>
#include <string.h>

void print_details(const char *name, const char *s) {
    printf("String: %s\n", name);
    printf("  Conteúdo (impresso): \"%s\"\n", s);
    printf("  Tamanho (strlen): %zu (caracteres visíveis)\n", strlen(s));
    printf("  Tamanho (sizeof): %zu (bytes alocados, incluindo '\\0')\n", sizeof(s));

    printf("  Códigos ASCII: ");
    for (int i = 0; i < 4 && s[i] != '\0'; i++) {
        printf("%d ", s[i]);
    }
    printf("\n\n");
}

int main() {
    // Definindo as strings como arrays para obter o sizeof correto do conteúdo
    char s1[] = "mno";
    char s2[] = "m\no";
    char s3[] = "MNOP";
    char s4[] = "MN0P";

    printf("### Demonstração de \"mno\" vs \"m\\no\" ###\n");
    printf("----------------------------------------\n");

    printf("String s1: \"mno\"\n");
    printf("  Conteúdo impresso: \"%s\"\n", s1);
    printf("  Tamanho alocado (sizeof): %zu bytes ('m', 'n', 'o', '\\0')\n", sizeof(s1));
    printf("  Códigos ASCII: %d (m) %d (n) %d (o)\n\n", s1[0], s1[1], s1[2]);

    printf("String s2: \"m\\no\"\n");
    printf("  Conteúdo impresso:\n");
    printf("  \"%s\"\n", s2); // Observe a quebra de linha na saída
    printf("  Tamanho alocado (sizeof): %zu bytes ('m', '\\n', 'o', '\\0')\n", sizeof(s2));
    printf("  Códigos ASCII: %d (m) %d (\\n) %d (o)\n\n", s2[0], s2[1], s2[2]);


    printf("### Demonstração de \"MNOP\" vs \"MN0P\" ###\n");
    printf("----------------------------------------\n");

    printf("String s3: \"MNOP\"\n");
    printf("  Terceiro caractere: '%c' (Letra O) | Código ASCII: %d\n", s3[2], s3[2]);
    printf("  Tamanho alocado (sizeof): %zu bytes\n\n", sizeof(s3));

    printf("String s4: \"MN0P\"\n");
    printf("  Terceiro caractere: '%c' (Algarismo Zero) | Código ASCII: %d\n", s4[2], s4[2]);
    printf("  Tamanho alocado (sizeof): %zu bytes\n\n", sizeof(s4));

    return 0;
}
