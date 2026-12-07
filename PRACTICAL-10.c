 #include <stdio.h>


int main()
{
    int marks;
    char grade;
    printf("Enter the marks (1-100) = ");
    scanf("%d",&marks);
    if(marks>=90 && marks<=100)
    grade='A';
    else if(marks>=80 && marks<=100)
    grade='B';
    else if (marks>=70 && marks<=100)
    grade ='C';
    else if(marks>=60 && marks<=100)
    grade='D';
    else if(marks>=50 && marks<=100)
    grade='E';
    else if(marks>=0 && marks<=100)
    grade='F';
    else
    {
    printf("Invalid marks");
        return 0;
    }
    switch(grade)
    {
       case'A':
        printf("Excellent");
        break;
       case'B':
        printf("Very good");
        break;
       case'C':
        printf("Good");
        break;
       case'D':
        printf("Need improvement");
        break;
       case'E':
        printf("Pass");
        break;
       case'F':
        printf("Fail");
        break;
        
    }
     return 0;
}
