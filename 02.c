#include <stdio.h>

int main() {
    float celsius, fahrenheit;
    printf("Nhap vao nhiet do theo do Celsius: ");
    scanf("%f", &celsius);
    fahrenheit = (celsius * 9.0 / 5.0) + 32;
    printf("%.2f do C tuong ung voi %.2f do F\n", celsius, fahrenheit);
    return 0; 
}
