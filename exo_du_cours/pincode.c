#include <stdio.h>



int test(){
	
	int i,pin, spin, check;
	char c = 0;
	pin = 2222;
	i = 0;

	printf("enter pin (3 try) : ");

	while(i < 3)
	{
		if(scanf("%d%c", &spin, &c) != 2 || c !='\n')
			return(printf("bad value\n"), 1);
		
		if(pin == spin)
			return(printf("valid\n"), 0);
		i++;
		if (i < 3)
			printf("try again : ");
	}
	return(printf("failed\n"), 1);

}

int main(){
		
	if(test() == 1)
		return (printf("your accont is now blocked\n"),1);
	return (0);

}
