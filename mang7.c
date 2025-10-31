#include <stdio.h>
int main(){
	int n, i;
	int a[100];
	
	printf("nhap so phan tu cua mang ");
	scanf("%d", &n);
	
	if(n <= 0 || n > 100){
		printf("so phan tu khong hop le!!! ");
		return 0;
	}
	
	for(i = 0; i < n; i++){
		do{
			printf("nhap phan tu thu %d (so le) ", i + 1);
			scanf("%d", &a[i]);
			if(a[i] % 2 == 0){
				printf("gia tri vua nhap khong phai so le. Nhap lai \n");
				
			}
		}while(a[i] % 2 == 0);
	}
	printf("\ncac phan tu so le trong mang la ");
	for(i = 0; i < n; i++){
		printf(" %d", a[i]);
	}
	return 0;
}
