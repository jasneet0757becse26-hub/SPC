
#include <stdio.h>

struct complex {
    int real;
    int img;
};

int main() {
    struct complex c1, c2, sum;

    printf("Enter first complex number (real and imaginary): ");
    scanf("%d %d", &c1.real, &c1.img);

    printf("Enter second complex number (real and imaginary): ");
    scanf("%d %d", &c2.real, &c2.img);

    sum.real = c1.real + c2.real;
    sum.img = c1.img + c2.img;

    printf("Sum = %d + %di", sum.real, sum.img);

    return 0;
}
