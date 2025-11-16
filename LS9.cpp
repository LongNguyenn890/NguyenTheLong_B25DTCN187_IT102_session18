#include<stdio.h>

void addElementArr(int arr[],int *size, int pos, int addValue) {
	
	for (int i = *size; i > pos; i--) {
		arr[i] = arr[i - 1];
	}
	arr[pos] = addValue;
	(*size)++;
}

void printArr(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }    
}

int main() {
	int arr[] = {1,2,3,4,5};
	int size = 5;
	int pos, addValue;
	printf("Nhap vi tri can them: ");
	scanf("%d",&pos);
	printf("Nhap gia tri can them: ");
	scanf("%d",&addValue);
	addElementArr(arr,&size,pos,addValue);
	printArr(arr,size);
	return 0;
}
