#include <stdio.h>
#include <stdlib.h>
/*je fais if(!scanf.....) au cas ou ca foire bonne habitude qui sera utile meme pour les allocation memoire plus tard en vrai sinon ouai les return printf c est comme ecrire printf puis return a la ligne suivant on pourrait tout pousser encore mais voila j espere ca reste visuel*/

int ex10(){

	int dure;

	printf("entrer une duree en minute : ");
	if(!scanf("%d", &dure))
		return(printf("bad value\n"), 1);
	
	if(dure <= 0)
		return(printf("la dure doit etre positive\n"),1);
	else
	{
		if(dure <= 10)
			printf("0.10$/min\n");
		else if(dure <= 60)
			printf("0.08$/min\n");
		else
			printf("0.05$/min\n");
		return 0;
	}
	
}

int ex09(){

	int badgeValide, pinCorrect, badge, pin;
	
	badgeValide = 22;
	pinCorrect = 1234;

	printf("enter badge number : ");
	if(!scanf("%d", &badge))
		return(printf("bad badge value\n"), 1);

	printf("enter pin number : ");
	if(!scanf("%d", &pin))
		return(printf("bad pin value\n"), 1);

	if(badge == badgeValide && pin == pinCorrect)
		return(printf("acces autorise\n"), 0);
	else
		return(printf("acces failed\n"), 1);
}

int ex08(){

	float dbm;

	printf("enter dbm\n");
	if(!scanf("%f", &dbm))
		return(printf("enter valid dbm\n"), 1);
	if (dbm  >= -50)
		printf("Excellent\n");
	else if (dbm >= -70)
		printf("Correct\n");
	else if ( dbm >= -85)
		printf("Faible\n");
	else
		printf("Critique zebi");
	
	return (0);
	
}

int ex07(){

	float note;

	printf("enter note : ");
	if(!scanf("%f", &note))
		return(printf("enter valid number\n"), 1);

	if(note > 0.0 && note <= 20.0)
		printf("valid\n");
	else
		printf("err\n");
	return 0;

}

int main(){
	
	printf("ex 07\nentrer une note entre 0 et 20 compris\n");
	ex07();//appel de la fonction...
	
	printf("\nex08\nclassification de dbm\n");
	ex08();

	printf("\nex09\npin et badge valide ( 22 et 1234)\n");
	ex09();

	printf("\nex10\ncalcul de dure de communication\n");
	ex10();

	return (0);

}
