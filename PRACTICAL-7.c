#include <stdio.h>
int main()
{
    int a = 10, b = 5;

    printf("Arithmetic: %d %d %d %d %d\n",
           a+b, a-b, a*b, a/b, a%b);

    printf("Relational: %d\n", a>b);
    printf("Logical: %d\n", (a>b)&&(b>0));
    a += 2;
    printf("Assignment: %d\n", a);

    printf("Increment: %d\n", ++a);
    printf("Decrement: %d\n", --a);

    printf("Bitwise AND: %d\n", a&b);
    printf("Bitwise OR: %d\n", a|b);
    printf("Bitwise XOR: %d\n", a^b);

    return 0;
}
