#include <stdio.h> /

int main() {
    int n;          
    int original_n; 
    int sum = 0;    
    int digit;      
    printf("Nhap vao mot so nguyen co 4 chu so : ");
    scanf("%d", &n);
    original_n = n;
    while (n > 0) {
        digit = n % 10;
        sum = sum + digit; 
        n = n / 10; 
    }
    printf("Tong cac chu so cua %d la: S = %d\n", original_n, sum);

    return 0; 
}
