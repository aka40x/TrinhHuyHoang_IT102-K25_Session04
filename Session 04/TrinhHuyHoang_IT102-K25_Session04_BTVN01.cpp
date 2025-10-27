#include <stdio.h>
int main(){
	int n;
	printf("Nhap so nguyen n: ");
	scanf("%d",&n);
	if(n>0){
		printf("So vua nhap la so duong\n");
	} else {
		printf("So vua nhap la so am\n");
	}
	return 0;
}
