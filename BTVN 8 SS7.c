#include <stdio.h>

int main() {
    int number, b, count=0, temp;
    printf("Nhap so nguyen n : ");
    scanf("%d", &number);
    printf("Nhap chu so b : ");
    scanf("%d", &b);
    temp = number;
    if (temp < 0) {
        temp = -temp;
    }
    if (temp==0 && b==0) {
        count = 1;
    } else {
        while (temp > 0) {
            int digit = temp % 10; 
            if (digit==b) {
                count++;              
            }
            temp = temp / 10;             
        }
    }
    printf("Chu so %d xuat hien %d lan", b, count, number);
    return 0;
}

