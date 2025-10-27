#include <stdio.h>

#define TRUE 1
#define FALSE 0

#define MAX 4000000

int main() {
	long a = 1;
	long b = 2;
	long c;
	long num = 2;

	while (TRUE) {
		c = a + b;
		a = b;
		b = c;

		if ( c < MAX ) {
			if ( c % 2 == 0) {
				num += c;
			}

		} else {
			break;
		};
	};
	printf("last: %ld, result: %ld\n",a,num);
}

