#include <stdio.h>
#include <math.h>
int main()
{
    int n, temp, digit, sum = 0, count = 0;
   printf("Enter a number: ");
    scanf("%d", &n);
   temp = n;
   int t = n;
    while (t != 0)
    {
        count++;
        t /= 10;
    }
    t = n;
    for (; t != 0; t /= 10)
    {
        digit = t % 10;
        sum += pow(digit, count);
    }

    if (sum == temp)
        printf("Armstrong number");
    else
        printf("Not an Armstrong number");

    return 0;
}
