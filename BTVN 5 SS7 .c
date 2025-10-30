#include <stdio.h>
#include <math.h>

int main() {
    int number, temp, digits = 0, sum = 0, digit;
    printf("Nhap so nguyen duong tu ban phim : ");
    scanf("%d",&number);
    if (number < 0) {
        printf("So vua nhap khong phai so nguyen duong!\n");
        return 0;
    }
    temp = number;
    while (temp>0) {
        digits++;
        temp = temp / 10;
    }
    temp = number;
    while (temp>0) {
        digit = temp % 10;
        sum = sum + pow(digit, digits);
        temp = temp / 10;
    }
    if (sum == number) {
        printf("%d la so Armstrong.\n", number);
    } else {
        printf("%d khong phai la so Armstrong.\n", number);
    }
    return 0;
}

