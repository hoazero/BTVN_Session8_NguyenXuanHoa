#include <stdio.h>
int main(){
	int a[100][100];
	int m, n;
	int i, j;
	
	printf("nhap so hang ");
	scanf("%d", &m);
	printf("nhap so cot ");
	scanf("%d", &n);
	
	if(m <= 0 || n <= 0 || m > 100 || n > 100){
		printf("kich thuoc mang khong hop le!!! ");
		return 0;
	}
	printf("nhap cac phan tu cua mang \n");
	for(i = 0; i < m; i++){
		for(j = 0; j < n; j++){
			printf("a[%d][%d] =", i, j);
			scanf("%d", &a[i][j]);
		}
	}
	
	printf("mang sau khi nhap la \n");
	for(i = 0; i < m; i++){
		for(j = 0; j < n; j++){
			printf("%4d", a[i][j]);
		}
		printf("\n");
	}
	
	printf("cac phan tu cua mang nam tren duong bien la \n");
	for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            
            if (i == 0 || i == m - 1 || j == 0 || j == n - 1)
                printf("%4d", a[i][j]);
            else
                printf("    "); 
        }
        printf("\n");
    }
	return 0;
}
