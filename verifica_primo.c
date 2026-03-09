#include <stdio.h>
#include <math.h>

int main()
{

    int n;
    int contador = 2;
    printf("Digite um inteiro positivo: ");
    scanf("%d",&n);

    if (n ==2)
    {
        printf("O número %d é primo", n);
        return 0;
    }
    else if (n > 2)
    {
        while (contador <= sqrt(n) )
        {
            if (n%contador == 0)
            {
                printf("O número %d não é primo", n);
                return 0;
            }
            contador++;
        }
        printf("O número %d é primo", n);
    }
    else
    {
        printf("O número %d não é primo", n);
    }

    return 0;
}
