#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <unistd.h>
int main(){

	//srand(time(NULL));
	srand(getpid());
	int i;

	i = rand() % 100 + 1;

	printf("%d \n", i);
	return (0);
}
