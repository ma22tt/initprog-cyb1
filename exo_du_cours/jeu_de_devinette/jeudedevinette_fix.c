#include <stdio.h>
#include <time.h>
#include <stdlib.h>
/* secret fix et il faut ecrire pour le trouver secret genere en random aussi (mis en commentaire pour l utuliser enlver les // de rand et les mettre sur secret = 67)*/
int main(){

    srand(time(NULL));// plusieur exec a la meme seconde = meme resultat on perd le sens de random
    //srand(getpid()); // bien mais quand meme peut etre identique d une session a une autre c est l os qui la donne reste previsible mais differament que time(NULL) different a la meme seconde
    //srand(time(NULL) ^ getpid()); // meilleur garantit une graine par rapport au temp et le pid ( proccess id ) donne par l os 
	int i, secret, cmpt;

	i = 0;
	cmpt = 1;
	secret = 67;
    //secret = rand() % 100 + 1;
	printf("\t secret est = %d\n", secret);
	
	while(1)
	{
		printf("entrer le nombre devinette\n");

		scanf("%d", &i);

		if( i < 1 || i > 100 )
		{
			printf("valeur non valide\n");
			break;
		}
		
		if( i < secret)
			printf("plus petit que secret\n");
		else if( i > secret)
			printf("plus grand que secert\n");
		else
		{
            printf("%d = %d BRAVO\n", secret, i);
            break;
        }	

		printf("\t %d essaie \n",cmpt++);
	
	}

    return (0);

}