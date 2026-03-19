#include <stdio.h>
int main()
{
    int n = 3;

    // Upper part
    for(int i = 1; i <= n; i++)
    {
        // spaces
        for(int k = n - i; k >= 1; k--)
            printf("  ");

        // numbers
        for(int j = 1; j <= 2*i - 1; j++)
        {
            if(i % 2 == 0)
                printf("0 ");
            else
                printf("1 ");
        }
        printf("\n");
    }

    // Lower part
    for(int i = n-1; i >= 1; i--)
    {
        // spaces
        for(int k = n - i; k >= 1; k--)
            printf("  ");

        // numbers
        for(int j = 1; j <= 2*i - 1; j++)
        {
            if(i % 2 == 0)
                printf("0 ");
            else
                printf("1 ");
        }
        printf("\n");
    }

    return 0;
}
