#include <stdio.h>
int main() 
{ int i=0;
float num=0, prom=0,mayor=0;
for(i=0;i< 15;i++){
	printf("ingrese 15 numeros:\n ");
	scanf("%f",&num);
	prom=prom+num;
	if (num>mayor)
	{
		mayor=num;
		printf("%.2f\n\n", mayor);
	}
}
printf("el promedio es de:%.2f\n",prom/15);
printf("\n el mayor de todos los numeros es:%.2f ", mayor );
return 0;
}
