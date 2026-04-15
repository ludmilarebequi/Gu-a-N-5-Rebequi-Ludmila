#include <stdio.h>
int main()
{	int base= 0, exponente= 0, resultado=1, i= 1;
printf("ingresa dos numeros: ");
scanf("%d" "%d", &base, &exponente);
for(i = 1; i <= exponente ; i++) 
{
	resultado = resultado * base;
}
printf("Resultado: %d\n", resultado);
return 0;
}
