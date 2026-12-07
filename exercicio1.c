
#include <stdio.h>

void main() {

	int a, b, *p;
	
	printf("Digite o valor a: ");
	scanf("%d", &a);
	
	printf("Digite o valor b: ");
	scanf("%d", &b);
	
	if (a > b) {
		p = &a;
		*p -= 50;
	} else {
		p = &b;
		*p -= 50;
	}
	
	printf("a = %d, b = %d", a, b);
}
