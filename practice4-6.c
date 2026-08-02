#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int answer = 59;
	int guess;
	int count = 0;
	
	do {
		printf("Guess a number: ");
		scanf("%d", &guess);
		
		count++;
		
		if (guess < answer)
		    printf("Too low!\n");
		else if (guess > answer)
		    printf("Too high!\n");
		    
	} while (guess != answer);
	
	printf("Congratulations!\n");
	printf("Trials: %d\n", count);
	
	return 0;
}