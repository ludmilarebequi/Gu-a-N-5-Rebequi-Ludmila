#include <stdio.h>
int main() 
{
	int num= 0, mul=1, i= 0;
	printf("ingresa un numero: ");
	scanf("%d", &num);
	if(num>0)
	{for(i = 1; i <= num; i++) 
	{
		mul=mul * i;
	}
	printf("el factorial del numero es: %d\n", mul);
	}
	else{
		printf("el valor no es valido");
	}
	return 0;}
	
