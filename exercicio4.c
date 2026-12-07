
#include <stdio.h>

void troca(int *ptr1, int *ptr2) {

	int temp;
	
	temp = *ptr1;
	*ptr1 = *ptr2;
	*ptr2 = temp;
	
}

void main() {

	int x, y, *p1, *p2;
	p1 = &x;
	p2 = &y;
	
	printf("Valor de x: ");
	scanf("%d", &x);
	
	printf("Valor de y: ");
	scanf("%d", &y);
	
	troca(p1, p2);
	
	printf("Após a troca: x = %d, y = %d", x, y);
	
}

