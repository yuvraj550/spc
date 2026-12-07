#include <stdio.h>
int prime(int n) //function
{
    for(int i = 2; i < n; i++)
        if(n % i == 0)
            return 0;
    return n > 1;
}
int main()
{
    int a, b;
    printf("Enter interval: ");
    scanf("%d %d", &a, &b);

    for(int i = a; i <= b; i++)
        if(prime(i))
            printf("%d ", i);
    return 0;
}