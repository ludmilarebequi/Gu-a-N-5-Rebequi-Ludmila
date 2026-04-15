#include <stdio.h>
int main() 
{	float sueldo;
int mas= 0, menos= 0;
for(int i = 0; i < 20; i++) 
{
	printf("Ingrese sueldo: ");
	scanf("%f", &sueldo);
	if(sueldo > 2000)
		mas++;
	else
		menos++;
}
printf("Mayores a 2000: %d\n", mas);
printf("Menores o iguales a 2000: %d\n", menos);
return 0;
}
