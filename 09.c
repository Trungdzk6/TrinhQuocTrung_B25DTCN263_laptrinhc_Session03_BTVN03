#include <stdio.h>

int main() {
    int n;
    double A;
    do {
        printf("Nhap vao so nguyen duong n > 1: ");
        scanf("%d", &n);
        
        if (n <= 1) {
            printf("Gia tri n khong hop le. Vui long nhap lai.\n");
        }
    } while (n <= 1);
    
    double term1 = 1.0 / ((n - 1) * n);
    double term2 = 1.0 / (n * (n + 1));
    double term3 = 1.0 / ((n + 1) * (n + 2));
    
    A = term1 + term2 + term3;

    printf("Gia tri cua bieu thuc A la: %.5lf\n", A);
    return 0;
}
