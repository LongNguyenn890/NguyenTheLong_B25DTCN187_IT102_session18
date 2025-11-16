#include<stdio.h>

int searchElement(int *arr, int size, int findValue) {
	int found  = 0;
	for (int i = 0; i < size; i++) {
		if (arr[i] == findValue) {
			found = 1;
			printf("Phan tu %d o vi tri %d",findValue,i);
		}
	}
	if (!found) {
		printf("Khong tim thay phan tu o trong mang");
	}

}

int main() {
	int arr[] = {1,2,4,5,6,7};
	int findValue;
	int size = 6;
	printf("Nhap gia tri can tim: ");
	scanf("%d", &findValue);
	searchElement(arr,size,findValue);
	return 0;
}
