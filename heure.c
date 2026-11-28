#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

int main(){
	

	int i, j, k, x;
	char *str = "loading.."; 
	char *temp = malloc(strlen("loading.." + 1));
	printf("entrer heure en 00 : ");
	scanf("%d", &i);
	printf("\nentre minute en 00 : ");
	scanf("%d", &j);
	printf("\nentre seconde en 00 : \n");
	scanf("%d", &k);
	printf("wait a seconde slowed to see the transition + 1sec\n");
	usleep(200000);
	
	str = temp;
	while(temp[x] != '\0')
	{
		printf("%c", temp[x]);
		x++;
	}

	if(j == 59 && k == 59 )
	{
		i++;
		j = 00;
		k = 00;
	}
	else if ( j < 59 && k < 59 && i <= 23 && i >= 00)
		k++; 
	else
		return(printf("err\n"), 1);
	
	if(i == 24 && j == 00 && k == 00)
		i = 00;
		
	printf("\nnew heure : %d %d %d\n", i, j ,k);
	
	free(temp);
	str = NULL;
	return (0);
}
