#include <stdio.h>
int main(){
	int a[5] = {11, 7, 9, 6, 18};
	int max, min;
	max = min = a[0];
	
	for(int i = 0; i < 5; i++){
		if(a[i] > max){
			max = a[i];
		}
		
		if(a[i] < min){
			min = a[i];
		}
	}
	printf("phan tu lon nhat la %d \n", max);
	printf("phan tu lon nhat la %d \n", min);
	
	return 0;
}
