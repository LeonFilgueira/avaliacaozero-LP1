#include <stdio.h>
#include <string.h>

int main()
{
    char teste[100];
    int caracteres;

    printf("Digite a String: ");
    fgets(teste,100,stdin);

    caracteres = strlen(teste)-1;
    printf("Quantidade de caracteres: %d", caracteres);


    return 0;
}
