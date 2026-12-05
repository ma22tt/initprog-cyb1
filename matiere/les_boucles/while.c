#include "stdio.h"

// il commence a expliquer les bloucle avec while
int main(){

	int i = 1;
	int j = 4;
	
	printf("premiere exemple\n");

	while(i <= 3)
		printf("dedans %d fois\n", i++);
	

	printf("\ndeuxieme exemple\n");
	
	i = 2;
	
	while(i <= 8)
	{
		printf("%d " , i);
		i += 2;
	}
	
	printf("\t(autre version)\n");
	i = 2;// on redefine la valeur de i 
	while(j <= 8)
	{
		printf("\t\t %d = %d + 2\n", j, i);
		i += 2;
		j += 2;
	}	
	
	
	return 0;
	

}
