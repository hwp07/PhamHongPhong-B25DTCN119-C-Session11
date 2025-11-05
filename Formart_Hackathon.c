#include<stdio.h>
#define MAX 100
int main(){
	int choice,arr[MAX],i,sum = 0,value,pos,size,find,flag;
	int max,min,result;
	while(1){
		//in Menu
		printf("\n+--------------------------MENU------------------------+\n");
		printf("|1.Nhap so pha tu va gia tri cho mang                    |\n");
		printf("|2.Hien thi mang                                         |\n");
		printf("|3.Tinh tong cac phan tu trong mang                      |\n");
		printf("|4.Them phan tu vao vi tri bat ky - Nhap vi tri muon them|\n");
		printf("|5.Xoa phan tu o vi tri bat ky - Nhap vi tri muon xoa    |\n");
		printf("|6.Cap nhat vi tri tai vi tri bat ky                     |\n");
		printf("|7.Tim kiem phan tu trong mang                           |\n");
		printf("|8.Sap xep mang                                          |\n");
		printf("|9.Tinh hieu cua so lon nhat va so nho nhat trong mang   |\n");
		printf("|10.Thoat                                                |\n");
		printf("+--------------------------------------------------------+\n");
		
		//re nhanh menu
		printf("Chon chuc nang: ");
		scanf("%d",&choice);
		
		switch(choice){
			case 1:
				printf("\nNhap so phan tu: ");
				scanf("%d",&size);
				
				for(i = 0;i<size;i++){
					printf("arr[%d] = ",i);
					scanf("%d",&arr[i]);
				}
				break;
				
			case 2:
				printf("\nCac gia tri cua mang: ");
				for(i = 0;i<size;i++){
					printf("%4d",arr[i]);
				}
				break;
				
			case 3:
				for(i = 0;i<size;i++){
					sum = sum + arr[i];
				}
				printf("Tong cac phan tu trong mang: %d",sum);
				break; 
				
			case 4:
				while(1){
					printf("\nNhap vi tri muon chen: ");
					scanf("%d",&pos);
					if(pos>=0 && pos<=size){
						break;
					}
					printf("Vi tri khong hop le!!!");
				}
					
				printf("Nhap phan tu muon them: ");
				scanf("%d",&value);
				for(i = size;i>pos;i--){
					arr[i] = arr[i-1];
				}
				arr[pos] = value;
				size++;
				printf("Chen thanh cong!");
				break;
				
			case 5:
				while(1){
					printf("Nhap vi tri can xoa: ");
					scanf("%d",&pos);
					break;
				}
				for(i=pos;i<size-1;i++){
					arr[i] = arr[i+1];
				}
				size--;
				printf("Xoa thanh cong!");
				break;
				
			case 6:
				while (1) {
					printf("Nhap vi tri muon cap nhat: ");
					scanf("%d", &pos);
					if (pos >= 0 && pos < size) {
						break;
					}
					printf("Vi tri khong hop le! Vui long nhap lai.\n");
				}
			
				printf("Nhap gia tri moi: ");
				scanf("%d", &value);
			
				arr[pos] = value;
				printf("Cap nhat thanh cong!\n");
				break;
				
			case 7:
				flag = -1;
				printf("Nhap phan tu ban muon tim kiem: ");
				scanf("%d",&find);

				for(i=0;i<size;i++){
					if(find == arr[i]){
						flag = i;
						break;
					}
				}
				
				if(flag != -1){
					printf("Chi so phan tu: arr[%d] = %d",flag,arr[flag]);
				} else {
					printf("Khong tim thay phan tu!!!");
				}
				break;
				
			case 8:
				printf("\nMang chua xap xep: ");
				for(i = 0;i<size;i++){
					printf("%4d",arr[i]);
				}
				
				printf("\nMang da xap xep: ");
				for(i=0;i<size;i++){
					for(int j = 0;j < size - i - 1;j++){
						if(arr[j+1] < arr[j]){
							int temp = arr[j];
							arr[j] = arr[j + 1];
							arr[j + 1] = temp;
						}
					}
				}
				
				for(i = 0;i<size;i++){
					printf("%4d",arr[i]);
				}
				
			case 9:
				max = arr[0];
				min = arr[0];
				
				
				for(i=0;i<size;i++){
					if(arr[i] > max){
						max = arr[i];
					}
					
					if(arr[i] < min){
						min = arr[i];
					}
				}
				
				printf("\nGia tri lon nhat: %d",max);
				printf("\nGia tro nho nhat: %d",min);
				
				result = max - min;
				printf("\nHieu cau so lon nhat va so nho nhat: %d",result);
				break;
				
			case 10:
				printf("Chuong trinh ket thuc. Goodbye!!!");
				return 0; 
				
			default:
				printf("Lua chon khong hop le!");
		}
	}
}
