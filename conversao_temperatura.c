#include <stdio.h>

int main()
{

    char medida;
    float temperatura, temp_c, temp_f;

    printf("Selecione a medida de entrada ('c' para Celsius e 'f' para Fahrenheit) :");
    scanf("%c",&medida);
    printf("Informe a temperatura: ");
    scanf("%f", &temperatura);

    switch(medida)
    {
    case 'c':
        temp_c = temperatura;
        temp_f = ((temperatura/5)*9)+32;
        printf("Temperatura em Fahrenheit: %.1f°F\n", temp_f);
        printf("Temperatura em Celsius: %.1f°C", temp_c);
        break;
    case 'f':
        temp_f = temperatura;
        temp_c = ((temperatura-32)*5)/9;
        printf("Temperatura em Fahrenheit: %.1f°F\n", temp_f);
        printf("Temperatura em Celsius: %.1f°C", temp_c);
        break;
    default:
        printf("Escolha inválida.");
    }
    return 0;
}
