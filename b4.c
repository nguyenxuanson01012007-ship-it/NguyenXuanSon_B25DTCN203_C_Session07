#include<stdio.h>
int main (){
	int sodong,socot,i,j;
	
	printf("Hay nhap so dong : ");
	scanf("%d",&sodong);
	
	printf("Hay nhap so cot  : ");
	scanf("%d",&socot);
	
	for(i=1;i<=sodong;i++){
		for(j=1;j<=socot;j++){
			
			if(i==1 || j==1 || i==sodong || j==socot){
				printf("*\t");
			}
			else {
				printf("\t");
			}
		}
		printf("\n\n");
	}
	
	return 0;
}


