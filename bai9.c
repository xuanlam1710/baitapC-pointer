#include<stdio.h>

void doc_so(int *d){
	switch (*d){
		case (0): printf("khong "); break;
		case (1): printf("mot "); break;
		case (2): printf("hai "); break;
		case (3): printf("ba "); break;
		case (4): printf("bon "); break;
		case (5): printf("nam "); break;
		case (6): printf("sau "); break;
		case (7): printf("bay "); break;
		case (8): printf("tam "); break;
		case (9): printf("chin "); break;
		
	}
}

void mo_ta(int *d ){
	int tram, chuc, donvi;
	tram = *d / 100;
	chuc = *d / 10 % 10;
	donvi = *d % 10;	
	
	doc_so(&tram);
	printf("tram ");
	
	if(chuc == 0 && donvi == 0){
		return;
	}
	
	if(chuc == 0){
		printf("le ");
	}	
	else if(chuc == 1){
		printf("muoi ");
	}
	else doc_so(&chuc);
	
	doc_so(&donvi);
	

	
}

int main(){
	int n;
	printf("Nhap so: ");
	scanf("%d", &n);
	
	mo_ta(&n);	
}
