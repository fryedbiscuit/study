#include <stdio.h>
#include <stdbool.h>

#define TRUE 1
#define FALSE 0
#define MAX 1000

bool is_divisible(int num, int divisor){
	if(num < divisor) {
		return FALSE;
	}

	if (num % divisor == 0) {
		return TRUE;
	} else {
		return FALSE;
	}
}

int main() {
	int n,d;
	int result = 0;

	for (n = 0; n < MAX; n++) {
		if ( is_divisible(n,3) || is_divisible(n,5)) {
			result += n;
		}
	}

	printf("result is: %d\n", result);
}

