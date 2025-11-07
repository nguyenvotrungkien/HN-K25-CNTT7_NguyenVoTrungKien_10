#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main (){
	int a[100];
	int n=0;
	int choice;
	char confirm = 'Y';
	int sorted;
	int tongChan = 0;
	int tongLe = 0;
	
	while (confirm =='Y'||confirm =='y'){
		printf("============================Menu============================\n");
		printf("1. Nhap so luong phan tu va in gia tung phan tu trong mang\n");
		printf("2. In ra gia tri cac phan tu trong mang\n");
		printf("3. Tinh tong cua tat ca so chan va so le o trong mang\n");
		printf("4. In ra cac phan tu co index la so chan trong mang\n");
		printf("5. Them moi mot phan tu vao dau mang\n");
		printf("6. Xoa phan tu tai mot vi tri cu the\n)");
		printf("7. Sap xep mang theo thu tu tang dan\n");
		printf("8. Kiem tra su ton tai cua phan tu trong mang\n");
		printf("9. In ra cac phan tu nam lon hon hoac bang k\n)");
		printf("10. In mang toan bo so duong dung truoc, so am dung sau\n");
		printf("11. Thoat chuong trinh\n");
		printf("============================================================\n");
		printf("moi ban lua chon: ");
		scanf("%d",&choice);
	switch (choice){
		case 1: {
			printf("nhap so luong phan tu: ");
			scanf("%d", &n);
			if (n <= 0 || n >= 100) {
				printf("so phan tu khong hop le vui long nhap lai (0-100)!\n");
				n=0;
				break;
			}
			printf("\n");
			for(int i=0;i<n;i++) {
				printf("a[%d]= ", i);
				scanf("%d", &a[i]);
			}
			sorted=0;
			break;
		}
		case 2:{
			if(n==0){
				printf("mang rong!!\n");
			}
			printf("mang hien tai la: \n");
			for (int i=0;i<n;i++){
				printf("a[%d] = %d\n",i,a[i]);
			}
			break;
		}  
		case 3:{
			
			if(n==0){
				printf("mang rong!!\n");
			}
			 for(int i = 0; i < n; i++) {
			 if (a[i] % 2 == 0)
             tongChan += a[i];
        else
             tongLe += a[i];
        
			 }

    printf("Tong cac so chan = %d\n", tongChan);
    printf("Tong cac so le = %d\n", tongLe);
			break;
		}
		case 4:{
			if(n==0){
				printf("mang rong!!\n");
			}
			break;
		}
		case 5:{
			if(n==0){
				printf("mang rong!!\n");
			}
			int x;
         printf("Nhap phan tu can them vao dau mang: ");
         scanf("%d", &x);

         for(int i = n; i > 0; i--) {
         a[i] = a[i - 1];
         }
         a[0] = x;   
         n++; 
          printf("Mang sau khi them: ");
          for(int i = 0; i < n; i++) {
           printf("%d ", a[i]);
         }
         printf("\n");
			break;
		}
		case 6:{
			if(n==0){
				printf("mang rong!!\n");
			}
			int index;
			printf("vi tri can xoa: ");
			scanf("%d",&index);
			if(index < 0 || index >= n){
				printf("so khong hop le!!!\n");
				break;
			}
			for(int i=index;i<n-1;i++){
				a[i]=a[i+1];
			}
			n--;
			printf("da xoa phan tu tai chi so %d\n", index);
			break;
			}
		case 7:{
			if(n==0){
				printf("mang rong!!\n");
			}
			for(int i = 0;i < n - 1;i++){
				for(int j = 0; j < n - i - 1;j++){
					if(a[j] > a[j+1]){
						int temp = a[j];
						a[j] = a[j+1];
						a[j+1]= temp;
				}
			}
		}
		printf("mang da duoc sap xep theo thu tu tang dan\n");
		sorted = 1;
			break;
		}
		case 8:{
			if(n==0){
				printf("mang rong!!\n");
			}
			
			break;
		}
		case 9:{
			if(n==0){
				printf("mang rong!!\n");
			}
			break;
		}
		case 10:{
			if(n==0){
				printf("mang rong!!\n");
			}
			break;
		}
		case 11:{
			printf("Cam on vi da su dung ^o^ ");
				return 0;
			break;
		}
			default:{
				printf("Lua chon khong hop le!!\n");
				break;
			}		
	  }
	}
 }