#include <stdio.h>


int main(){

	int i = 0;
	char c = 0;

	printf("entrer un pourcentage de batterie : ");

	if (scanf("%d%c", &i, &c) != 2 || c !='\n')
		return(printf("only integer are accepted\n"), 1);

	if (i < 0 || i > 100 )
		return (printf("not valid value"),1);
	
	if (i == 0)
		printf("batterie VIDE\n");
		else if( i < 15)
			printf("batterie CRITIQUE\n");
				else if(i < 30)
					printf("batterie FAIBLE\n");
						else if(i <  80)
							printf("batterie CORRECT\n");
								else
									printf("batterie CHARGEE CHARGEE\n");
	
	return(0);
	
}
