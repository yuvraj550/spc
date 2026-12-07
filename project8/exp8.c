#include <stdio.h>
int main()
{
    int a, b, c, max;
    float x = 10.75;
    int y = 20;
    char ch = 'A';
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", max);
    printf("\nType Casting:\n");
    printf("Float to Integer = %d\n", (int)x);
    printf("Integer to Float = %.2f\n", (float)y);
    printf("Character to Integer = %d\n", (int)ch);
    return 0;
}