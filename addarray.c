#include <stdio.h>

int main()
{
    int a[5];
    int sum = 0;

    printf("Enter the 5 subject marks:\n");

    for(int i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    for(int i = 0; i < 5; i++)
    {
        sum += a[i];
    }

    printf("Sum = %d", sum);

    return 0;
}
