#include <stdio.h>
#include <math.h>
int main(){
	int n1,n2;
	
	do{
		printf("Nhap so nguyen n1: ");
		scanf("%d",&n1);
		if(n1<1){
			printf("Nhap lai n1 \n");
		}
	}while(n1<1);
	
	do{
		printf("Nhap so nguyen n2: ");
		scanf("%d",&n2);
		if(n2<n1){
			printf("Nhap lai n2 \n");
		}
	}while(n2<n1);
	
	int i,j,count=0,flag;
	
	printf("\nCac so nguyen to tu %d den %d la: ",n1,n2);
	for(i=2;i<=n2;i++){
		if(i<2);
		flag=1;
		for(j=2;j<=sqrt(i);j++){
			if(i%j==0){
				flag =0;
				break;
			}
		}
		if(flag){
			printf("%5d",i);
			count++;
		}
	}

	return 0;
}



