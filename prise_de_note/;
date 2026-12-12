#include <stdio.h>

/*
float calcprc(float tt, int prc){

	float  res;

	res = tt *  (prc/100);
	return res;
}
*/

int exa7(){

	int j;
	printf("donne un num a lire\n");
	scanf("%d", &j);
	if (j > 12 || j <= 0)
		return (1);
	if(j == 2)
		printf("fevrier a 28/29 jour depend de l anne\n");
	else if(j % 2 == 0 && j != 12 || j == 11)// paire donc 30;
		printf("30 j\n");
	else
		printf("31 j\n");	
	return 0;
}


int exa6(){

	int i;
	printf("donnew un prctg ?\n");
	scanf("%d", &i);
	if(i < 60)
		printf("insuffisant\n");
	else if (i >= 60 && i <= 70)
		printf("satisfaction\n");
	else if ( i >= 70 && i <= 80)
		printf("distinction\n");
	else if ( i <= 90 )
		printf("garnde\n");
	else
		printf("err\n");
	return 0;

}

int main(){

	int ht;
	float ttc;
// exa 8	
	printf("give ht\n");
	scanf("%d", &ht);
	ttc = ht * 1.21;
	if (ttc < 1500)
		printf("remise de 0\n");//calcprc(ttc, 0);
	else if(ttc <= 1500 && ttc < 2500)
		printf("remise de 1\n");//calcprc(ttc , 1);
	else if (ttc >= 2500)
		printf("remise de 2\n");//calcprc(ttc , 2);
	else
		return(printf("err\n"),1);
	printf("ttc = %.2f\n", ttc);
/////////////////
	exa6();
////////////////
	if(exa7())
		return(printf("err\n"),1);
////////////////
	return (0);
}
