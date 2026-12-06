#include <stdio.h>
#include <stdlib.h>

/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	int a = 5, b = 9;
	int *p = &a;
	int *q = &b;
	
	q = p;
	*q = 12;
	p = &b;
	*p = 20;
	
	printf("%d, %d, %d, %d", a, b, *p, *q);
	return 0;
}
