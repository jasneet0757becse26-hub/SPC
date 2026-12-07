#include<stdio.h>
int main()
{
    int n,rev=0,count=0,digit;
    printf("Enter the no. = ");
    scanf("%d",&n);
    int c=n;
    if(c==0)
    count=1;
    while(c!=0)
    {
        digit=c%10;
        count++;
        rev=rev*10+digit;
        c=c/10;
    }
    printf("Number of digits =%d\n",count);
    printf("Reverse = %d",rev);
    return 0;
}
