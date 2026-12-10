#include<stdio.h>

int dem(char *hoten){
	int i = 0;
	while(hoten[i] != '\0'){
		i++;	
	}
	return i;
}

void tach(char *hoten, int n){
	int i = n - 1, j, l;
	while(hoten[i] != ' '){
		i--;
	}
	printf("ho lot: ");
	for(l = 0; l < i; l++){
		printf("%c", hoten[l]);
	}
	
	printf("\nten:");
	for(j = i; j < n; j++){
		printf("%c", hoten[j]);
	}
}

int main(){
	char hoten[100];
	int n;
	
	printf("nhap ten: ");
	fgets(hoten, sizeof(hoten), stdin); //fgets(ten_mang, kich_thuoc_mang, stdin);
	n = dem(hoten);
	if(hoten[n - 1] == '\n'){
   		hoten[n - 1] = '\0';
  		n--;
	}
	tach(hoten, n);
}
