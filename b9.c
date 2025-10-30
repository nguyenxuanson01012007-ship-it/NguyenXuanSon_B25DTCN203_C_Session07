#include <stdio.h>
#include <math.h>
int main(){
	//Nhap n, tim cac cap so a,b sao cho: a^3 + b^3 = n
	long n;
	do{
		printf("Nhap so nguyen duong n: ");
		scanf("%ld",&n);
		if(n<1){
			printf("Nhap lai n \n");
		}
	}while(n<1);
	
	//a,b toi da la can bac ba cua n
	for(int a=0;a<=cbrt(n);a++){  // cbrt(n)  : can bac ba cua n
		for(int b=0;b<=cbrt(n);b++){
			if(pow(a,3)+pow(b,3)==n){
				printf("\n%d^3 + %d^3 = %ld",a,b,n);
			}
		}
	}
	return 0;
}


