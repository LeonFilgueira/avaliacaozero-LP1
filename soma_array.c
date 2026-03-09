#include <stdio.h>

int main()
{
    int lista[5];
    int soma = 0;

    for (int i = 0; i<5; i++)
    {
        printf("Digite um numero: ");
        scanf("%d", &lista[i]);
    }
    for (int i = 0; i<5;i++){
        soma+= lista[i];
    }
    printf("A soma dos elementos da lista é: %d", soma);

        return 0;
}
