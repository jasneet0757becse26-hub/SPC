(a)
#include <stdio.h>

int main()
{
    auto int a = 10;

    printf("Value of a = %d", a);

    return 0;
}
(b)
#include <stdio.h>

void display()
{
    static int a = 1;

    printf("%d ", a);
    a++;
}
(c)
int main()
{
    display();
    display();
    display();

    return 0;
}
(d)
#include <stdio.h>

int main()
{
    register int i;

    for(i = 1; i <= 5; i++)
    {
        printf("%d ", i);
    }

    return 0;
}
(e)
#include <stdio.h>

int a = 50;

int main()
{
    extern int a;

    printf("Value of a = %d", a);

    return 0;
}
