#include<stdio.h>
int main (){
	int n1,n2,i;
	int count=0;
	
	 printf("Hay nhap so nguyen thu nhat :");
	 scanf("%d",&n1);
	 
	 printf("Hay nhap so nguyen thu hai :");
	 scanf("%d",&n2);
	
     printf("Cac so le tu %d den %d la:\n", n1, n2);

    for( i = n1; i <= n2; i++) {
        if(i % 2 != 0) {
            printf("%5d ", i);
		 }
    }
    
    
 	return 0;
}

