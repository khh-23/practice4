#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	
	int n;
	int sum = 0;
	
	printf("Entr a number: ");
	scanf("%d", &n);
	
	for (int i = 1; i <= n; i++) {
		sum += i;
	}
	
	printf("Sum = %d\n", sum);
	
	return 0;
}