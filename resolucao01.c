#include <stdio.h>

int main() {
    int i;

    printf("Tabela de Códigos ASCII (0 a 127):\n");
    printf("----------------------------------\n");
    printf("Código | Caractere\n");
    printf("-------|----------\n");

    // Itera pelos códigos de 0 a 127
    for (i = 0; i <= 127; i++) {


        // Imprime o código numérico (decimal)
        printf("%5d  | ", i);


        if (i >= 32 && i <= 126) {
            // Caracteres imprimíveis
            printf("  %c\n", (char)i);
        } else {
            // Nota: Os caracteres 0-31 e 127 são códigos de controle.
            if (i == 0) printf("  NUL\n");
            else if (i == 7) printf("  BEL\n");
            else if (i == 8) printf("  BS \n");
            else if (i == 9) printf("  TAB\n");
            else if (i == 10) printf("  LF \n");
            else if (i == 13) printf("  CR \n");
            else if (i == 32) printf("  ESP\n"); // Espaço
            else if (i == 127) printf("  DEL\n");
            else printf("  (%d)\n", i);
        }
    }

    return 0;
}
