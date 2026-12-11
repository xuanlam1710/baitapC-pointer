#include<stdio.h>
int dem(char *van_ban){
	int i = 0;
	while(van_ban[i] != '\0'){
		i++;
	}
	return i;
}

void chuan_hoa(char *van_ban, int n){
	for(i = 0; i < n; i++){
		while(van_ban[i] == ' '){
			
		}
	}
}

int main(){
	char van_ban[100];
	printf("Nhap van ban: ");
	fgets(van_ban, sizeof(van_ban), stdin);
	
	int n = dem(van_ban);
	
	if(van_ban[n - 1] == '\n'){
		van_ban[n - 1] = '\0';
		n--;
	}
}
