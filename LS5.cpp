#include<stdio.h>

void updateElement(int *arr, int pos, int newValue) {
	*(arr + pos) = newValue;
}

void printArr(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = %d\n", i, *(arr + i));
    }
}

int main() {
	int arr[5] = {1,2,3,4,5};
	int size = 5;
	int pos,newValue;
	printf("Nhap vi tri(0 - %d): ",size - 1);
	scanf("%d", &pos);
	printf("Nhap gia tri moi: ");
	scanf("%d", &newValue);
	updateElement(arr,pos,newValue);
	printArr(arr,size);
	return 0;
}
