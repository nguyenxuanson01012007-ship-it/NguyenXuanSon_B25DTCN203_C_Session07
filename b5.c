#include<stdio.h>
int main (){
	long n;
	
	do{
	 printf("Hay nhap so :");
	 scanf("%ld",&n);
	 if(n<1){
	 	printf("Hay nhap lai !");
	 }
	}while(n<1);
	
	int munber=0;
	int temp =n;
		while(temp>0){
		munber++;
		temp=temp/10;
	}
	printf("so %ld co %d chu so ",n,munber);
	
}


