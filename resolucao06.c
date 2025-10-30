#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

void minusculo(char *str){
    for(i=0; str[i] != '/0'; i++){
        str[i] = tolower((unsigned char)str[i]);
    }
}

int main(){
    char str[100];

    printf("\n\tDigite uma string:\n");
    fgets(str, sizeof(str), stdin);
    fflush(stdin);

    printf("\n\tString Original: %s\n", str);

    minusculo(str);

    printf("\n\tString em Minusculo: %s\n", str);

    return 0;

}
