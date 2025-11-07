#include <stdio.h>
#define MAX 100

int main (){
	int choice, size, arr[MAX],i, j, count = 0;
	do{
		printf("+-----------------------------------------------MENU----------------------------------------------+\n");
		printf("|1. Nhap so phan tu va gia tri cho mang                                                           |\n");
		printf("|2. In ra gia tri ca phan tu trong mang theo dang (arr[0] = 1, arr[1]=5...                        |\n");
		printf("|3. Tim gia tri nho nhat va lon nhat trong mang                                                   |\n");
		printf("|4. In ra tong cua tat ca cac phan tu                                                             |\n");
		printf("|5. Them mot phan tu vao cuoi mang, phan tu moi them vao mang phai do nguoi dung nhap vao         |\n");
		printf("|6. Xoa phan tu tai mot vi tri cu the                                                             |\n");
		printf("|7. Sap xep mang theo thu tu tang dan                                                             |\n");
		printf("|8. Cho nguoi dung nhap vao mot phan tu, tim kiem xem phan tu do co ton tai trong mang hay khong  |\n");
		printf("|9. In ra toan bo so nguyen to trong mang                                                         |\n");
		printf("|10.Sap xep mang theo thu tu tang dan                                                             |\n");
		printf("|11.Thoat chuong trinh                                                                            |\n");
		printf("+-------------------------------------------------------------------------------------------------+\n");
		printf("Moi ban nhap lua chon: ");
		scanf("%d", &choice);
		switch(choice){
			case 1:
				while(1){
				printf("Nhap so luong phan tu cho mang:");
				scanf("%d", &size);
				if (size > 0 && size <= MAX){
					break;
				}
				printf("So luong khong hop le [1-%d] phan tu \n", MAX);
				printf("Vui long nhap lai !!!\n");
			}
			for (i = 0; i < size; i++){
				printf("Nhap arr[%d]= ", i);
				scanf("%d", &arr[i]);
			}
			printf("Ban vua nhap thanh cong %d phan tu!\n",size);
			break;
			case 2:
				if (size != 0){
					printf("Cac phan tu trong mang la: ");
					for(i = 0; i < size; i++){
						printf("arr[%d] = %d  ", i, arr[i]);
					}
					printf("\n");
				}else{
					printf("Vui long nhap buoc 1 truoc!\n");
				}
				break;
			case 3:
				if(size == 0 ){
					printf("Mang rong khong co gi de tinh\n");
				}else{
					int min = arr[i];
					int max = arr[i];
					for(i = 0; i < size; i++){
						if(arr[i] < min){
							min = arr[i];
						}
					}
					for(i = 0; i < size; i++){
						if(arr[i] > max){
							max = arr[i];
						}
					}
					printf("Gia tri lon nhat trong mang la: %d\n", max);
					printf("Gia tri nho nhat trong mang la: %d\n", min);
				}
			case 4:
				if (size == 0){
				printf("Mang rong, vui long them mang!\n");
				}else{
					int sum = 0;
					for (i = 0; i < size; i++){
						sum += arr[i];
					}
				printf("Tong cac phan tu trong mang la: %d\n", sum);
				}
				break;
			case 5:
				if (size == MAX){
					printf("Mang da day khong the them!\n");
				}else{
					int addValue, addIndex;
					printf("Nhap vi tri muon them (tu 0 den %d): ", size);
					scanf("%d", &addIndex);
					if (addIndex < 0 || addIndex > size){
					printf("Vi tri khong hop le!\n");
					}else{
						printf("Nhap gia tri muon them: ");
						scanf("%d", &addValue);
						for (i = size; i > addIndex; i--){
							arr[i]=arr[i-1];
						}
						arr[addIndex]= addValue;
						size++;
						printf("Da them %d vao vi tri %d thanh cong!\n",addValue, addIndex);
					}
				}
				break;
			case 6:
				if(size == 0){
					printf ("Mang rong, khong co gi de xoa!\n");
				}else{
					int deleteIndex;
					printf("Nhap vi tri muon xoa: ", size - 1);
					scanf("%d", &deleteIndex);
					if(deleteIndex < 0 || deleteIndex > size -1 ){
						printf("Vi tri khong hop le!\n");
					}else{
							for (i = deleteIndex; i < size - 1; i++ ){
								arr[i]=arr[i+1];
						}
						size--;
						printf("Da xoa phan tu tai vi tri %d thanh cong!\n", deleteIndex);
					}
				}
				break;
			case 7:
				if (size == 0){
					printf("Mang rong khong co gi de sap xep!");
				}else {
					int j, temp;
					for (i = 0; i < size-1; i++){
						for(j = 0; j < size-1-i; j++){
							if(arr[j] > arr[j+1]){
								temp = arr[j];
								arr[j] = arr[j+1];
								arr[j+1] = temp;
							}
						}
					}
					printf("Da sap xep mang tang dan bang.\n");
				}
				break;
			case 8:
				if(size == 0){
					printf("Mang rong, khong co gi de tim!\n");
				}else{
					int searchValue, found = 0;
					printf("Nhap gia tri muon tim:");
					scanf("%d", &searchValue);
					for (i = 0; i < size; i++){
						if(arr[i] == searchValue){
							printf("Tim thay phan tu %d tai vi tri %d!\n", searchValue, i);
							found = 1;
						}
					}
					if (found == 0){
						printf("Khong tim thay gia tri %d trong mang!\n", searchValue);
					}
				}
				break;
			case 9: 
				printf("Cac so nguyen to trong mang la: ");
				for (i = 0; i < size; i++) {
				    int flag =1;
					if (arr[i] < 2) {
						flag = 0;
					} else {
						for (j = 2; j * j <= arr[i]; j++ ) {
							if (arr[i] % j == 0){
								flag = 0;
								break;
							}
						}
					}
					if (flag == 1) {
						count++;
						printf ("%d ",arr[i]);
					}
		        }
		        if (count == 0) {
		        	printf ("Khong co so nguyen to");
				}
				printf ("\n");
				break;
			case 10:
				if (size == 0) {
					printf("Mang rong, khong co gi de sap xep!\n");
				} else {
					int j, temp;
					int maxIndex;
					for(i = 0; i < size - 1; i++){
						maxIndex = i;
						for ( j = i+1; j < size; j++){
							if(arr[j] < arr[maxIndex]){
								maxIndex = j;
							}
						}
						if(maxIndex != i){
							temp = arr[i];
							arr[i] = arr[maxIndex];
							arr[maxIndex] = temp;
						}
					}
					printf("Da sap xep mang tang dan bang.\n");
				}
				break;
			case 11:
				printf("Da thoat chuong trinh.\n");
				break;
			default:
				printf("Chuc nang khong hop le. Vui long nhap lai!\n");
				break;		
		}
	}while (choice!=11);
return 0;
}

