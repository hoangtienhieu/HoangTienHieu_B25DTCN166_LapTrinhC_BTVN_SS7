#include <stdio.h>
#include <math.h>

int main (){
	int m, n, i, j;
	printf ("Nhap chieu dai m : ");
	scanf ("%d",&m);
	printf ("Nhap chieu rong n : ");
	scanf ("%d",&n);
	if (m<n || n<0 || m<0){
		printf ("Khong ton tai hcn!");
		return 0;
	}
	for (i=0;i<=m;i++){
	for (j=0;j<=n;j++){
	    if (i==1||i==m||j==1||j==n){
	    	printf ("*");
		}else{
			printf (" ");
	    }
	    printf ("\n");
	}	
    }
	return 0;
	
} 
