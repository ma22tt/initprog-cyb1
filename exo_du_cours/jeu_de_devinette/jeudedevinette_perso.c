#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <unistd.h>


int fix(){

	int i, secret, cmpt;


	i = 0;
	cmpt = 1;
	secret = 56;
	//secret = rand() % 100 + 1;
	printf("\t secret est = %d\n", secret);
	
	while(1)
	{
		printf("entrer le nombre devinette\n");

		if(!scanf("%d", &i))
			return(printf(("scanf failed\n")), 1);
		
		if( i < 1 || i > 100 )
			return(printf("valeur non valide\n"), 1);

		if( i < secret)
			printf("\n %d plus petit que secret\n", i);
			else if( i > secret)
				printf("\n %d plus grand que secert\n", i);
				else
					return(printf("%d = %d BRAVO\n", secret, i), 0);	
		
		printf("\t %d essaie \n",cmpt++);
	}

}

int randomsecret(){

	int i, secret, cmpt;

	i = 0; 
	cmpt = 1;
	secret = rand() % 100 + 1;
	printf("\t secret est = %d\n", secret);

	while(secret != i)
	{
		i = rand() % 100 + 1;
		printf("%d", i); 
		if ( i < secret)
			printf(" plus petit que secret\n");
		else
			printf(" plus grand que secret\n");
		printf("\t %d essaie \n", cmpt++);

	}
	if(secret == i)
		printf("barvo %d = %d\n", secret, i);
	else
		return (1);
	return(0);
}

int main(){

	srand(time(NULL) ^ getpid());
	
	int choix;
	
	choix = 0;
	while(1)
	{
		printf("choisir l exo ( 1 = random secret et 2 = fix secret)\n");
		if(!scanf("%d", &choix))
		{
			printf("scanf failed\n");
			break;
		}

		if (choix == 1)
		{	
			if(randomsecret() == 0)
				printf("\t (retour succes)\n");
			break;
		}

		else if (choix == 2)
		{
			if(fix() == 1)
				printf("\t (retour err)\n");
			else
				printf("\t (retour succes)\n");

			break;
		}
		else
		{
			printf("ciao\n");
			break;
		}
	}
	return (0);
}
