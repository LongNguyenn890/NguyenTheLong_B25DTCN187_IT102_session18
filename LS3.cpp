#include<stdio.h>

void Sum(int a,int b, int *sum) {
	*sum = a + b;
}
int main() {
	int a = 5, b = 10,sum;
	Sum(a,b,&sum);
	printf("Tong hai so la: %d",sum); 
	return 0;
}
