#include <stdio.h>

int main()
{
    int a = 10;
    float x = 5.5;
    double y = 12.567;
    char ch = 'A';
    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", x);
    printf("Double = %.3lf\n", y);
    printf("Character = %c\n", ch);

    printf("\nSizes of Data Types:\n");
    printf("int = %zu bytes\n", sizeof(a));
    printf("float = %zu bytes\n", sizeof(x));
    printf("double = %zu bytes\n", sizeof(y));
    printf("char = %zu byte\n", sizeof(ch));

    return 0;
}