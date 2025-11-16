#include<stdio.h>

int main() {
	int n = 5;
	int *ptrN = &n;
	
	printf("Dia chi cua bien n la: %p\n",&n);
	printf("Gia tri cua bien n la %d",*ptrN);
	return 0;
}
