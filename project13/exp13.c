#include <stdio.h>
int main()
{
    int n, temp, count = 0, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while(temp > 0)
    {
        count++;
        rev = rev * 10 + temp % 10;
        temp /= 10;
    }
    printf("Digits = %d\n", count);
    printf("Reverse = %d", rev);
    return 0;
}