
#include <stdio.h>

int compra( int *conta, int valor) {
	*conta -= valor;
	return *conta;
}

void main() {
	
	int minha_conta1, minha_conta2, i;
	int compras[] = { 100, 50, 80, 30, 20};
	
	printf("Saldo da conta 1: ");
	scanf("%d", &minha_conta1);
	
	printf("Saldo da conta 2: ");
	scanf("%d", &minha_conta2);
	
	for (i = 0; i <= 4; ++i) {
		if (minha_conta1 > minha_conta2) {
			compra(&minha_conta1, compras[i]);
		} else {
			compra(&minha_conta2, compras[i]);
		}
	}
	
	printf("Conta 1: R$ %d,00 / Conta 2: R$ %d,00", minha_conta1, minha_conta2);
	
}

