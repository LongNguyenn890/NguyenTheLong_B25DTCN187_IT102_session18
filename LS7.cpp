#include<stdio.h>

void arrangeElement(int arr[], int size) {
	for (int i = 0; i < size - 1; i++) {
		for (int j = 0; j < size - i - 1; j++) {
			if (arr[j] > arr[j + 1]) {
				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}

void printArr(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    
}

int main() {
	int arr[] = {2,6,1,9,8,7};
	int size = 6;
	arrangeElement(arr,size);
	printArr(arr,size);
	return 0;
}
