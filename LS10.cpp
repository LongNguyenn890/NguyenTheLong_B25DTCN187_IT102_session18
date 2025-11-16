#include<stdio.h>

void delElementArr(int arr[],int *size, int pos) {
	
	for (int i = pos; i < *size; i++) {
		arr[i] = arr[i + 1];
	}
	(*size)--;
}

void printArr(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }    
}

int main() {
	int arr[] = {1,2,3,4,5};
	int size = 5;
	int pos;
	printf("Nhap vi tri can xoa: ");
	scanf("%d",&pos);

	delElementArr(arr,&size,pos);
	printArr(arr,size);
	return 0;
}
