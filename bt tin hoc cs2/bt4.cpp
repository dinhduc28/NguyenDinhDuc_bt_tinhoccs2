#include <stdio.h>
#include <math.h>

int main() {
    double x; 

    
    printf("Nhap vao mot so thuc x: ");
    scanf("%lf", &x);

    
    if (x >= 0) {
        printf("\nCan bac hai cua %.2lf la: %.4lf\n", x, sqrt(x));
    } else {
        printf("\nKhong the tinh can bac hai cua so am!\n");
    }

    
    printf("Luy thua bac 3 cua %.2lf la: %.4lf\n", x, pow(x, 3));

    return 0;
}

