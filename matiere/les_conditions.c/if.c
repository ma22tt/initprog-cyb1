#include <stdio.h>


int main(){

	int i, j;

	printf("i : ");
	scanf("%d", &i);

	printf("j: ");
	scanf("%d", &j);

	printf("les ==\n");

	if(i == j)
		printf("equal value\n");
	else// i != j
		printf("diff value\n");
	
	printf("\nles < et > \n");

	if(i > j)
		printf("i est plus grand que j\n");
	else if (i < j)
		printf("i est plus petit que j\n");
	else
		printf("autre surement egal vu que pas > ou < ...\n");
	
	printf("\nles && (et)\n");

	if(i < 0 && j < 0)
		printf("i ET j sont tout les 2 negatif\n");
	else if(i >= 0 && j >= 0)
		printf("i ET j sont superieur a -1 \n");
	else
		printf("autre peut etre un des deux est negatif ou pas\n");

	printf("\nles || (ou)\n");
	
	if(i == 67 || j == 67)
		printf("i OU j est  sixseven\n");
	else
		printf("\nnot sixseven\n");

	return 0;
}
