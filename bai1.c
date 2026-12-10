#include<stdio.h>
#include<math.h>

void max_min(int *a, int n, int *max, int *min) {
    int i;

	
	for(i = 1; i < n; i++){
		if(*(a + i) > *max){
			*max = *(a + i);
		}
		
		if(*(a + i) < *min){
			*min = *(a + i);
		}
	}
	
	printf("so lon nhat: %d\nso nho nhat: %d", *max, *min);
}

int main(){
	int n, i;
	int max, min;
	printf("Nhap so phan tu trong mang: ");
	scanf("%d", &n);
	int a[n];
	
	printf("Nhap phan tu trong mang: ");
	
	for(i = 0; i < n ; i++){
		scanf("%d", &a[i]);
	}
	max = *(a + 0);
	min = *(a + 0);
	max_min(a, n, &max, &min);
}
