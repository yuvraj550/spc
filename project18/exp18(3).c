#include <stdio.h>
int main()
{
    int i;

    printf("Break: ");
    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            break;
        printf("%d ", i);
    }

    printf("\nContinue: ");
    for(i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;
        printf("%d ", i);
    }

    printf("\nGoto: ");
    i = 1;
    start:
    printf("%d ", i);
    i++;
    if(i <= 5)
        goto start;

    return 0;
}