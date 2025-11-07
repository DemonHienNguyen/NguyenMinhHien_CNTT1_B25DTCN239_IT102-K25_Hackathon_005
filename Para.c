#include <stdio.h>
#include <stdlib.h>
#define MAXARRAY 100

int main(){

int i, j, k, l, f;
int left, right, mid; 

int choice, hasPick1 = 0;
int size, currentIndex = 0;
int array[MAXARRAY];
int oddSum, elSum, count;
int max;
int addNumber, value, searchValue, isSort = 0, found = 0;
int deleteIndex;
int subfield[MAXARRAY], currentIndex1 = 0;



do{
printf("\t*********MENU*********\n");
printf("\t1. nhap luong phan tu va gia tri phan tu cho mang\n");
printf("\t2. In ra cac phan tu trong mang\n");
printf("\t3. tinh tong cac phan tu chan va cac phan tu le trong mang\n");
printf("\t4. In ra gia tri lon nhat trong mang \n");
printf("\t5. Them phan tu vao cuoi mang\n");
printf("\t6. Xoa phan tu tai vi tri cu the\n");
printf("\t7. Sap xep theo thu tu tang dan\n");
printf("\t8. tim kiem phan tu trong mang\n");
printf("\t9. In ra cac phan tu xuat hien dung 2 lan trong mang\n");
printf("\t10. Kiem tra su xuat hien cua phan tu trong mang\n");
printf("\t11. thoat\n");
printf("\tLUA CHON CUA BAN: ");
scanf("%d", &choice);

	switch(choice){
		case 1: 
		printf("Nhap so phan tu can them: ");
		do{
			scanf("%d", &size);
			if(size < 0 || size > MAXARRAY){
				printf("Loi ! Vui long nhap lai: ");
			}
		}while(size<0 || size >MAXARRAY );
		
		printf("Nhap gia tri trong mang \n");
			for(i = 0; i < size; i++){
			printf("Array[%d] = ",currentIndex);
			scanf("%d", &array[currentIndex]);
			currentIndex++;
			}
			hasPick1 = 1;
			break;
		case 2 :
			if(hasPick1){
				for(i = 0; i < currentIndex; i++){
					printf("\t%5d", array[i]);
				}
			}else{
				printf("Vui long nhap 1 truoc !");
			}
			printf("\n");
			break;
		case 3 :
			if(hasPick1){
				elSum = 0;
				oddSum = 0;
				printf(" Vay tong so chan la: ");
				for(i = 0; i< currentIndex; i++){
					if(array[i] % 2 == 0){
						elSum += array[i];
					}else{
						oddSum += array[i];
					}
				}
				printf("%d", elSum);
				printf(" Vay tong so le la: ");
				printf("%d", oddSum);
				printf("\n");
			}else{
				printf("Vui long nhap 1 truoc !");
			}
			printf("\n");
			break;
		case 4 :
			if(hasPick1){
				max = array[0];
				for(i=0; i <currentIndex; i++){
					if(max < array[i]){
						max = array[i];
					}
				}
				printf("Vay gia tri lon nhat la: %d", max);
			}else{
				printf("Vui long nhap 1 truoc !");
			}
			printf("\n");
			break;
		case 5 :
			if(hasPick1){
				printf("nhap gia tri can them vao cuoi mang: ");
				scanf("%d", &addNumber);
				array[currentIndex] = addNumber;
				currentIndex++;
			}else{
				printf("Vui long nhap 1 truoc !");
			}
			printf("/n");
			break;
		case 6 : 
			if(hasPick1){
				printf("Nhap Chi so can xoa (0 -> %d): ",currentIndex -1);
				scanf("%d", &deleteIndex);
				for(i =deleteIndex; i < currentIndex -1; i ++){
					array[i] = array[i+1];
				}
				currentIndex--;
			}else{
				printf("Vui long nhap 1 truoc !");
			}
			printf("/n");
			break;
		case 7 :
			if(hasPick1){
			printf("Vay mang sau khi sap xep la: \n");
				for(i=1;i < currentIndex; i++){
					value = array[i];
					j = i -1;
					while(array[j] > value && j >= 0){
						array[j+1] = array[j];
						j--;
					}
					array[j+1] = value;
				}
			for(j = 0; j < currentIndex; j++){
				printf("\t%5d", array[j]);
			}
			}else{
				printf("Vui long nhap 1 truoc !");
			}
			isSort = 1;
			printf("\n");
			break;
		case 8 :
			if(hasPick1){
				if(isSort){
				found = 0;
				printf("Nhap gia tri ban muon tim kiem: ");
				scanf("%d", &searchValue);
					left = 0, right = currentIndex -1;
					while(left<=right){
						mid = left + (right- left)/2;
						if(array[mid] == searchValue){
							found = 1;
							break;
						}else if(array[mid] > searchValue){
							right = mid -1;
						}else if(array[mid] < searchValue){
							left = mid +1;
						}
					}
					if(found){
						printf("da tim thay %d o vi tri %d", searchValue, mid);
					}else{
						printf("Khong co gia tri phai tim !");
					}
				}else{
					printf("Vui long sap xep truoc khi tim kiem !");
				}
				
			}else{
				printf("Vui long nhap 1 truoc !");
			}
			printf("\n");
			break;
		case 9 :
			if(hasPick1){
				printf("Vay mang co so xuat hien 2 lan la: \n");
				for(i =0; i<currentIndex;i++){
					value  = array[i];
					count = 0;
					for(j = 0; j <currentIndex; j++){
						if(array[j] == value){
							count++;
						}
					}
					if(count == 2){
						subfield[currentIndex1] = value;
						currentIndex1++;
						for(l = 0; l <currentIndex1;l++){
							for(f =l+1; f <currentIndex1; f++){
								if(subfield[l] == subfield[f]){
									for(k =f; k< currentIndex1; k++){
										subfield[k] = subfield[k+1];
									}
									currentIndex1--;
									k--;
								}
							}
						}
					}
				}
				for(i = 0; i < currentIndex1; i++){
					printf("\t%5d", subfield[i]);
				}
			}else{
				printf("Vui long nhap 1 truoc !");
			}
			printf("\n");
			break;
		case 10 :
			if(hasPick1){
				printf("Nhap gia tri can tim: ");
				scanf("%d",&searchValue);
				count = 0;
				for(i =0;i <currentIndex; i++){
					if(array[i] == searchValue){
						count++;
					}
				}
				printf("Vay so %d xuat hien: %d lan",searchValue,count);
			}else{
				printf("Vui long nhap 1 truoc !");
			}
			printf("\n");
			break;
		case 11 :
			exit(0);
			
	}
	
	
}while(1);
	return 0;
}


