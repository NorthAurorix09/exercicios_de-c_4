
#include <stdio.h>

int compra( int *conta, int valor) {
	*conta -= valor;
	return *conta;
}

void main() {
	
	int minha_conta1, minha_conta2;
	
	printf("Saldo da conta 1: ");
	scanf("%d", &minha_conta1);
	
	printf("Saldo da conta 2: ");
	scanf("%d", &minha_conta2);
	
	if (minha_conta1 > minha_conta2) {
		compra(&minha_conta1, 500);
	} else {
		compra(&minha_conta2, 500);
	}
	
	printf("Conta 1: R$ %d,00 / Conta 2: R$ %d,00", minha_conta1, minha_conta2);
}
