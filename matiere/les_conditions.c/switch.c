#include <stdio.h>

int main(){

	int jour;
	char c = 0;

	printf("1 a 7 pour savoir a quelle jour de la semain il correspond : ");

	if(scanf("%d%c", &jour, &c) != 2 || c !='\n')
		return(printf("les autre valeur que les int ne sont pas accepte\n"), 1);

	switch(jour)
	{

		case 1:
			printf("lundi\n");
			break;
		case 2:
			printf("mardi\n");
			break;
		case 3:
			printf("mercredi\n");
			break;
		case 4:
			printf("jeudi\n");
			break;
		case 5:
			printf("vendredi\n");
			break;
		case 6:
			printf("samedi\n");
			break;
		case 7:
			printf("dimanche\n");
			break;			
		default:
			printf("ce jour n a pas ete trouve\n");
			break;
	}
	
	return 0;
}



