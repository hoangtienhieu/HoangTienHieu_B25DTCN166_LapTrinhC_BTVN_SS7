#include <stdio.h>

int main (){
	int number, temp, reversed = 0, digit;
	printf ("Nhap vao so nguyen duong : ");
	scanf ("%d",&number);
	if (number<=0){
		printf ("Khong phai la so nguyen duong!\n");
	}
	temp = number;
	while (temp > 0){
		digit = temp % 10;
		reversed = reversed * 10 + digit;
		temp = temp / 10; 
	}
	if (reversed == number){
		printf ("So %d la so doi xung",number);
	}else{
		printf ("So %d khong phai la so doi xung",number);
	}
	return 0;
} 
