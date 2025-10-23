#include <stdio.h> 

int main() {
    int n; 
    int reversedNumber = 0;
    int digit; 
    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);
    int original_n = n; 
    while (n > 0) {
        digit = n % 10;
        reversedNumber = reversedNumber * 10 + digit;
        n = n / 10;
    }
    printf("So nghich dao la: %d\n", reversedNumber);
    return 0;
}
