#include <stdio.h>
#include <stdlib.h>


int test(){

	
	int i,pin, spin, check;

	pin = 2222;
	i = 1;

	printf("enter pin (3 try) : ");
	if(!scanf("%d", &spin))
		return (printf("need int val\n"), 1);
	
	while(i < 3)
	{
		if(pin != spin){
			printf("err try again, : ");
			if(!scanf("%d", &spin))
				return(printf("need int val\n"), 1);
			i++;
		}
		else
		{
			check = 0;
			break;
		}
	}

	if(i == 3 && spin != pin)
		check = 1;
	if(check == 0 || spin == pin)
		return(printf("valid\n"), 0);
	else
		return(printf("failed\n"), 1);	

}

int main(){
		
	if(test() == 1)
		return (1);
	return (0);

}
