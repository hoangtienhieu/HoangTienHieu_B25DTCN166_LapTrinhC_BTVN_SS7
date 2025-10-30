#include <stdio.h>
#include <math.h>

int main (){
	int a, b, i, j;
	printf ("Nhap so nguyen duong a : ");
	scanf ("%d",&a);
	printf ("Nhap so nguyen duong b : ");
	scanf ("%d",&b);
	for (i=a;i<=b;i++){
		int isPrime;
		if (i<2){
			continue;
		}
		isPrime = 1;
		for (j=2;j<=sqrt(i);j++){
			if (i%j==0){
				isPrime=0;
				break;
			}
		}
		if (isPrime){
			printf (" %d ",i);
		}
	}
}
