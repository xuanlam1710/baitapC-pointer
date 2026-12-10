#include<stdio.h>
#include<ctype.h>
int dem(char *van_ban){
	int i = 0;
	while(van_ban[i] != '\0'){
		i++;
	}
	return i;
}

void title_case(char *van_ban, int n){
	int i;
	for(i = 0; i < n; i++){
		if(i == 0 || van_ban[i - 1] == ' '){
			van_ban[i] = toupper((unsigned char)van_ban[i]);
		}
		else {
			van_ban[i] = tolower((unsigned char)van_ban[i]);
		}
	}
	printf("%s", van_ban);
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
	title_case(van_ban, n);
}
