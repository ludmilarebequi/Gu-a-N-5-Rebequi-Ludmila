#include <stdio.h>
int main() 
{
	float nota, promedioalum= 0, promediogen = 0;
	for(int alum = 1; alum <= 5; alum++) 
	{
		promedioalum= 0;
		for(int mate = 1; mate <= 3; mate++) 
		{
			printf("Alumno %d, materia %d: ", alum, mate);
			scanf("%f", &nota);
			promedioalum += nota;
		}
		printf("Promedio alumno %d: %.2f\n", alum, promedioalum / 3);
		promediogen += promedioalum;
	}
	printf("Promedio general: %.2f\n", promediogen / (5 * 3));
	return 0;
}
