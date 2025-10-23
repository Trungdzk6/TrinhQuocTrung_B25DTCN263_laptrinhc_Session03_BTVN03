#include <stdio.h> 

int main() {
    double canhDay, chieuCao;
    printf("Nhap vao do dai canh day cua tam giac: ");
    scanf("%lf", &canhDay); 
    printf("Nhap vao chieu cao cua tam giac: ");
    scanf("%lf", &chieuCao);
    double dienTich = 0.5 * canhDay * chieuCao;
    printf("Dien tich tam giac la: %.2lf\n", dienTich);
    return 0;
}
