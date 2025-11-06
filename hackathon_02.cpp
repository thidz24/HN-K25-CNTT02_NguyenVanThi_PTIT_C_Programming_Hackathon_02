#include <stdio.h>
#define MAX 100
int main() {
	int arr[MAX],size,choice,flag=0;
	do{
		printf("__________MENU__________\n");
		printf("1. Nhap so luong phan tu va gia tri tung phan cho mang\n");
		printf("2. Hien thi cac gia tri cac phan tu trong mang\n");
		printf("3. In ra cac so hoan hao co trong mang\n");
		printf("4. Tim gia tri lon nhat trong mang\n");
		printf("5. Them moi mot phan tu vao dau mang\n");
		printf("6. Xoa phan tu tai mot vi tri cu the\n");
		printf("7. Sap xep theo thu tu giam dan\n");
		printf("8. Tim kiem va hien thi vi tri cua 1 phan tu\n");
		printf("9. In mang sao cho toan bo so chan dung truoc, so le dung sau nhung khong lam thay doi cac so chan le ban dau\n");
		printf("10. Sap xep mang theo thu tu nguoc lai\n");
		printf("11. Thoat chuong trinh\n"); 
		printf("Moi ban lua chon: ");
		scanf("%d",&choice);
		switch(choice) {
			case 1:
			printf("Nhap so luong phan tu: ");
			scanf("%d",&size);
			printf("Nhap gia tri tung phan tu cho mang: ");
			for(int i=0;i<size;i++){
				scanf("%d",&arr[i]); 
			} flag = 1; 
			break;
			case 2:
				if(flag==0) {
					printf("Ban chua nhap mang. Vui long chon 1 truoc!\n"); 
				} else {
			printf("Mang la: ");
			for(int i=0;i<size;i++){
				printf("%d",arr[i]); 
			} 
		}
			break;
			case 3:
				if(flag==0) {
					printf("Ban chua nhap mang. Vui long chon 1 truoc!\n"); 
				} else {
			printf("cac so hoan hao co trong mang la: ");
			 for(int i=0;i<size;i++){
			 	if(arr[i]%2)
			 		printf("%d",arr[i]);
			 } 
		}
			break; 
			case 4:
			 if(flag==0) {
					printf("Ban chua nhap mang. Vui long chon 1 truoc!\n"); 
				} else {
					int max = arr[0];
					for (int i=0;i<size;i++){
						if(arr[i]>max) 
						max = arr[i]; 
					} 
					printf("Gia tri lon nhat trong mang la %d",max); 
				}
				break; 
				case 5:
					if(flag==0) {
					printf("Ban chua nhap mang. Vui long chon 1 truoc!\n"); 
				} else {
				int add,value;
				 printf("Moi ban nhap gia tri can them: "); 
				 scanf("%d",&value);
				 add = 0;
				 for(int i=size;i>add;i--){
				 	arr[i] = arr[i-1]; 
				 } size++;
				 arr[add] = value;
				 printf("Mang sau khi them la: ");
				 for(int i=0;i<size;i++){
				 	printf("%d",arr[i]); 
				 } 
			}
				break;
				case 6:
				if(flag==0) {
					printf("Ban chua nhap mang. Vui long chon 1 truoc!n"); 
				} else {
					int dele;
					printf("Moi ban nhap vi tri muon xoa: ");
					scanf("%d",&dele);
					if(dele<0||dele>size){
						printf("Loi pham vi");
						break; 
					} 
					for(int i=dele;i<size-1;i++){
						arr[i] = arr[i+1]; 
					} size --;
					printf("Mang sau khi xoa la: ");
					for(int i=0;i<size;i++){
						printf("%d",&arr[i]); 
					} 
					 
				}
				break;
				case 7:
					if(flag==0) {
					printf("Ban chua nhap mang. Vui long chon 1 truoc!\n"); 
				} else {
				int min,copy;
				for(int i=0;i<size;i++){
					min = i;
					for(int j=i+1;j<size;j++){
						if(arr[j]>arr[min]) min = j; 
					} copy = arr[min];
					arr[min] = arr[i];
					arr[i] = copy; 
				} 
					printf("Mang sau khi sap xep giam dan la: ");
					for(int i=0;i<size;i++){
						printf("%d",arr[i]); 
					} 
			} 
			break;
				case 8:
				if(flag==0) {
					printf("Ban chua nhap mang. Vui long chon 1 truoc!\n"); 
				} else {
					int x,eror=0;
					printf("nhap phan tu can tim: ");
					scanf("%d",&x);
					for(int i=0;i<size;i++) {
						if(x==arr[i]) {
						printf("Tim thay %d tai vi tri %d",x,i); 
						eror =1;
						break; 
					}
					} if(eror==0) printf("khong tim thay"); 
				} 
				break;
				case 9:
				if(flag==0) {
					printf("Ban chua nhap mang. Vui long chon 1 truoc!\n"); 
				} else {
					printf("Mang la: "); 
				   	for(int i=0;i<size;i++){
				   		if(arr[i]%2!=0){
				   		printf("%d",arr[i]);
						   } else 
						   printf("%d",arr[i]); 
					   }  
				}
				break; 
				case 10:
				if(flag==0) {
					printf("Ban chua nhap mang. Vui long chon 1 truoc!"); 
				} else {
					for(int i=0;i<size/2;i++){
						int temp=arr[i];
						arr[i]=arr[size-1-i];
						arr[size-1-i] = temp; 
					} printf("Mang da dao nguoc la: ");
					for(int i=0;i<size;i++){
						printf("%d",arr[i]); 
					} 
				}
				break;
				case 11:
				printf("Thoat chuong trinh...!");
				break;
				default: 
				printf("Lua chon khong hop le\n"); 
	}
	} while(choice!=11); 
	return 0; 
} 
