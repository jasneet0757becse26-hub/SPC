 #include <stdio.h>
int main(){
    int a = 10, b = 20, c = 15;
    float x = 12.5;
    char ch = 'A';
   int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
   printf("Maximum = %d\n", max);
    printf("Integer to float = %.2f\n", (float)a);
    printf("Float to integer = %d\n", (int)x);
    printf("Character = %c\n", ch);
  return 0;
}
