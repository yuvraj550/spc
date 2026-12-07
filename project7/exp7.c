#include <stdio.h>
int main()
{
    int a = 10, b = 5;

    printf("Arithmetic Operators:              Relational Operators:\n");
    printf("Addition = %d  Subtraction = %d ", a + b, a - b);
    printf("      a > b = %d    a < b = %d\n", a > b, a < b);

    printf("\nLogical Operators:                  Assignment Operator:\n");
    printf("AND = %d  OR = %d  NOT = %d", a > 5 && b < 10, a < 5 || b < 10, !(a > b));
    a += 5;
    printf("       a = %d\n", a);
    printf("\nIncrement and Decrement:             Bitwise Operators:\n");
    printf("Increment = %d  Decrement = %d", ++b, --b);
    printf("       AND = %d  OR = %d  XOR = %d\n", 10 & 5, 10 | 5, 10 ^ 5);
    return 0;
}


//meta name="viewport" content="width=device-width, initial-scale=1">
// <link href="https://cdn.jsdelivr.net/npm/bootstrap@5.3.3/dist/css/bootstrap.min.css" rel="stylesheet">
