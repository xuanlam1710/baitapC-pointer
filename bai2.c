#include<stdio.h>

void sortnl(int *a, int n){
	int i, j;
	int temp_1;
	
	for(i = 0; i < n - 1; i++){
		for(j = i + 1; j < n; j++){
			//nho - lon
			if(*(a + i) > *(a + j)){
				temp_1 = *(a + i);
				*(a + i) = *(a + j);
				*(a + j) = temp_1;
			
			}
		}
	}
}

void sortln(int *a, int n){
	int i, j;
	int temp_2;
	
	for(i = 0; i < n - 1; i++){
		for(j = i + 1; j < n; j++){
			//lon - nho
			if (*(a + i) < *(a + j)){
				temp_2 = *(a + i);
				*(a + i) = *(a + j);
				*(a + j) = temp_2;
			
			}	
		}	
	}
}

int main(){
	int i, n;
	printf("Nhap so phan tu trong mang: ");
	scanf("%d", &n);
	int a[n];
	
	printf("Nhap phan tu trong mang: ");
	for(i = 0; i < n; i++){
		scanf("%d", &a[i]);
	}
	sortnl(a, n);	
	printf("Sap xep theo thu tu nho den lon: ");
	for(i = 0; i < n; i++){
		printf("%d ", a[i]);	
	}
	
	sortln(a, n);
	printf("\nSap xep theo thu tu lon den nho: ");
	for(i = 0; i < n; i++){
		printf("%d ", a[i]);
	}
	return 0;
}
