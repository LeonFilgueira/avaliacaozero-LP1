#include <stdio.h>

int main()
{
    int n = 0;

    printf("Digite o limite (inteiro positivo):  ");
    scanf("%d", &n);

    if (n > 0)
    {
        for (int i = 1; i<n+1 ; i++)
        {
            printf("%d\n", i);
        }
    }
    else
    {
        printf("O limite precisa ser um inteiro positivo\n\n");
    }

    return 0;
}
