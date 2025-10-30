#include <stdio.h>
#include <math.h>

int main (){
	int number, a, b;
	printf ("Nhap vao mot so nguyen duong : ");
	scanf ("%d",&number);
	if (number<0){
		printf ("Khong ton tai number!");
	return 0;
    }
	int found = 0;
	for (a  =0 ; a*a*a <= number ; a++){
		for (b = 0 ; b*b*b <= number ; b++){
			if (a*a*a + b*b*b == number){
				printf ("(%d, %d)\n",a,b);
				found = 1;
			}
		}
	}
	if (!found){
		printf ("Khong ton tai cap (a, b) nao thoa man dieu kien!");
	}
	return 0;
}
