#include<stdio.h>
int main (){
	int n,temp;
	int munber=0;
	printf("Hay nhap so nguyen n : ");
	scanf("%d",&n);
	
	temp=n;	
	while(temp!=0){

	munber = munber * 10 + temp % 10;
    temp/=10;	
	}
	
	printf("So dao nguoc la :%d",munber);
	
	return 0;
}


