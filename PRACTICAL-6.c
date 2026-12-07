#include <stdio.h>
int main(){
    int a = 10, b = 5;
    float x = 5.5;
    char ch = 'A';
    double d = 12.5;

    printf("Size of int = %zu bytes\n", sizeof(a));
    printf("Size of float = %zu bytes\n", sizeof(x));
    printf("Size of char = %zu byte\n", sizeof(ch));
    printf("Size of double = %zu bytes\n", sizeof(d));

    printf("Sum = %d\n", a + b);
    printf("Difference = %d\n", a - b);
    printf("Product = %d\n", a * b);

    return 0;
}

