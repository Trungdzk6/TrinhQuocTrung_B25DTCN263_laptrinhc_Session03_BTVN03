#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    double S; 
    printf("Nhap a = ");
    scanf("%d", &a);
    printf("Nhap b = ");
    scanf("%d", &b);
    double term1 = sqrt(a + sqrt(b + 1));
    double term2 = sqrt(b + sqrt(a * a + b * b));
    S = term1 + term2;
    printf("S = %.2lf\n", S);
    return 0;
}
