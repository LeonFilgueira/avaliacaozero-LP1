#include <stdio.h>

long long int calcula_fatorial (int n)
{
    if (n==1)
    {
        return 1;
    }
    else
    {
        return n*calcula_fatorial(n-1);
    }
}

int main()
{
    int num = 0;
    printf("Digite um inteiro positivo: ");
    scanf("%d",&num);
    if (num > 1)
    {
        printf("O fatorial de %d é %lli", num, calcula_fatorial(num));
    }
    else{
        printf("A entrada precisa ser um inteiro positivo");
    }
    return 0;
}
