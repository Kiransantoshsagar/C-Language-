#include<stdio.h>

int main()
{
    int n = 4;

    // Upper pyramid
    for(int i = 1; i <= n; i++)
    {
        // spaces
        for(int k = n - i; k >= 1; k--)
        {
            printf(" ");
        }

        // stars
        for(int j = 1; j <= 2*i - 1; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    // Lower inverted pyramid
    for(int i = n - 1; i >= 1; i--)
    {
        // spaces
        for(int k = n - i; k >= 1; k--)
        {
            printf(" ");
        }

        // stars
        for(int j = 1; j <= 2*i - 1; j++)
        {
            printf("*");
        }

        printf("\n");
    }

    return 0;
}
