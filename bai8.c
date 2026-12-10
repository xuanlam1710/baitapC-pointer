#include<stdio.h>

int sl(char *chuoi_kt){
	int i = 0;
	while(chuoi_kt[i] != '\0'){
		i++;
	}
	return i;
}

int dem_th(char *chuoi_kt, int n){
	int i, dem = 0;
	for(i = 0; i < n - 1; i++){
		if(chuoi_kt[i] == 't' && chuoi_kt[i + 1] == 'h'){
			dem++;
		}
	}
	return dem;
}

int main(){
	char chuoi_kt[100];
	int;
	printf("Nhap chuoi ky tu: ");
	fgets(chuoi_kt, sizeof(chuoi_kt), stdin);
	
	int n = sl(chuoi_kt);
	
	if(chuoi_kt[n - 1] == '\n'){
		chuoi_kt[n - 1] = '\0';
		n--;
	}
	int dem = dem_th(chuoi_kt, n);
	printf("ky tu 'th' co trong chuoi ky tu la: %d", dem);
}
