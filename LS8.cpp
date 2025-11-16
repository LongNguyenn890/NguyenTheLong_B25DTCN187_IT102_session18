#include<stdio.h>
#include<string.h>

void reverseString(char arr[], int size) {
	int i = 0,j = size - 1;
	while(i < j) {
		int temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
		i++;
		j--;
	}
}

void printArr(char arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%c", arr[i]);
    }    
}

int main() {
	char inputString[] = "Hello world";
	int size = strlen(inputString);
	reverseString(inputString,size);
	printArr(inputString,size);
	return 0;
}


