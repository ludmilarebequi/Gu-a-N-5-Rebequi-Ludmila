include <stdio.h>
	int main()
{ int i= 0, num= 0, num1= 0;
printf("Ingrese dos numeros: ");
scanf("%d %d", &num, &num1);
if(num < num1) 
{
	for(i = num + 1; i < num1; i++) 
	{
		printf("%d\n", i);
	}
} else 
{
	for(i = num1 + 1; i < num; i++) 
	{
		printf("%d\n", i);
	}
}
return 0;
}
