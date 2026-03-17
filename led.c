#include <stdio.h>

#define SET_BIT(port,pin) 		((port) |= (1u <<(pin)))
#define CLEAR_BIT(port,pin) 	((port) &= ~(1u <<(pin)))
#define TOGGLE_BIT(port,pin)	((port) ^= (1u <<(pin)))
#define READ_BIT(port,pin)		((port >> pin) & 1u)

void Print(unsigned char n){
	for(int i=7;i>=0;i--){
		printf("%d",n>>i & 1u);
	}
	printf(" Gia tri thap phan cua n: %d\n",n);
}
int main(){
	unsigned char PORTA = 0x00;
	SET_BIT(PORTA,3);
	printf("Sau khi set bit 3: ");
	Print(PORTA);
	
	CLEAR_BIT(PORTA,3);
	printf("Sau khi clear bit 3: ");
	Print(PORTA);
	
	TOGGLE_BIT(PORTA,5);
	int status = READ_BIT(PORTA,5);
	printf("Sau khi toggle bit 5,trang thai bit 5 cua PORTA la: %d",status);
	return 0;
}
