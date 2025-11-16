#include<stdio.h>

void addElementArr(int arr[],int *size, int pos, int addValue) {
	
	for (int i = *size; i > pos; i--) {
		arr[i] = arr[i - 1];
	}
	arr[pos] = addValue;
	(*size)++;
	printf("Da them thanh cong !!!");
}


void delElementArr(int arr[],int *size, int pos) {
	
	for (int i = pos; i < *size; i++) {
		arr[i] = arr[i + 1];
	}
	(*size)--;
	printf("Da xoa thanh cong !!!");
}

void updateElement(int *arr, int pos, int newValue) {
	*(arr + pos) = newValue;
	printf("Da cap nhat thanh cong !!!");
}


void printArr(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = %d ",i, arr[i]);
    }    
}

int main() {
	int arr[] = {3,1,8,4,1,0};
	int size = sizeof(arr) / sizeof(arr[0]);
	int choice;
	while(1) {
		printf("\n-------------Quan li danh sach so nguyen-------------\n");
		printf("|%d. %-49s|\n",1,"Them phan tu vao vi tri bat ki");
		printf("|%d. %-49s|\n",2,"Xoa phan tu o vi tri bat ki");
		printf("|%d. %-49s|\n",3,"Cap nhat gia tri tai vi tri bat ki");
		printf("|%d. %-49s|\n",4,"Hien thi mang");
		printf("|%d. %-49s|\n",5,"Thoat chuong trinh");
		printf("-----------------------------------------------------\n");
		printf("Nhap lua chon: ");
		scanf("%d",&choice);
		
		switch(choice) {
			case 1: {
				int pos, addValue;
				do {
					printf("Nhap vi tri can them(0 - %d): ",size - 1);
					scanf("%d",&pos);
					if (pos < 0 || pos > size - 1) {
						printf("Loi vi tri - Vui long nhap lai\n");
					}
				} while (pos < 0 || pos > size - 1);
				
				printf("Nhap gia tri: ");
				scanf("%d",&addValue);
				
				addElementArr(arr,&size,pos,addValue);
				
				break;
			}
			
			case 2: {
				int pos;
				
				do {
					printf("Nhap vi tri can xoa(0 - %d): ",size - 1);
					scanf("%d",&pos);
					if (pos < 0 || pos > size - 1) {
						printf("Loi vi tri - Vui long nhap lai\n");
					}
				} while (pos < 0 || pos > size - 1);
				
				delElementArr(arr,&size,pos);
				
				break;
			}
				
				
				
			case 3: {
				int newValue,pos;
				do {
					printf("Nhap vi tri can cap nhat(0 - %d): ",size - 1);
					scanf("%d",&pos);
					if (pos < 0 || pos > size - 1) {
						printf("Loi vi tri - Vui long nhap lai\n");
					}
				} while (pos < 0 || pos > size - 1);
				
				printf("Nhap gia tri moi: ");
				scanf("%d",&newValue);
				
				updateElement(arr,pos,newValue);
				
				break;
			}
				
			
				
			case 4:
				printArr(arr,size);
				break;
				
			case 5:
				printf("Da thoat khoi chuong trinh !!!");
				break;
				
			default:
				printf("Loi - Vui long chon lai\n");
				break;
			
		}
		if (choice == 5) break;
		
	}	
	return 0;
}
