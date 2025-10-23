#include <stdio.h>
#include <string.h> 

int main() {
    char ten[100];
    printf("Moi ban nhap ten: ");
    fgets(ten, sizeof(ten), stdin);
    ten[strcspn(ten, "\n")] = '\0';
    printf("Xin chao %s\n", ten);
    return 0; 
}
