#include <stdio.h>
#include <time.h>
#include <stdlib.h>
/*il va genere jusqu a trouver secret qui lui aussi a ete genere*/
int main(){

    srand(time(NULL));// plusieur exec a la meme seconde = meme resultat on perd le sens de random
    //srand(getpid()); // bien mais quand meme peut etre identique d une session a une autre c est l os qui la donne reste previsible mais differament que time(NULL) different a la meme seconde
    //srand(time(NULL) ^ getpid()); // meilleur garantit une graine par rapport au temp et le pid ( proccess id ) donne par l os 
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
			printf("  plus petit que secret\n");
		else
			printf("  plus grand que secret\n");
		printf("\t %d essaie \n", cmpt++);

	}
    
        printf("barvo %d = %d\n", secret, i);
	return(0);
}