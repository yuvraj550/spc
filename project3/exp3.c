#include <stdio.h>

#define PI 3.14

int main()
{
    float radius, area;

    // Input radius
    printf("Enter radius: ");
    scanf("%f", &radius);

    // Calculate area using macro
    area = PI * radius * radius;

    /* Display the result */
    printf("Area of circle = %.2f", area);

    return 0;
}