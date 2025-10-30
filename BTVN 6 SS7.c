#include <stdio.h>
#include <math.h>

int main (){
	int number, reversed=0, digit;
	printf ("Nhap vao so nguyen : ");
	scanf ("%d",&number);
	while (number>0){
		digit = number % 10;
		reversed = reversed * 10 + digit;
		number = number / 10;
	}
	printf ("So dao nguoc la : %d\n",reversed);
	return 0;
}
