#include <stdio.h>
int main()
{
    int n = 3;
    int row = 1;
    char ch;

    // Upper part
    for(int i = 1; i <= n; i++)
    {
        for(int k = n - i; k >= 1; k--)
            printf("  ");

        ch = 'a' + row - 1;

        for(int j = 1; j <= 2*i - 1; j++)
            printf("%c ", ch);

        row++;
        printf("\n");
    }

    // Lower part
    for(int i = n-1; i >= 1; i--)
    {
        for(int k = n - i; k >= 1; k--)
            printf("  ");

        ch = 'a' + row - 1;

        for(int j = 1; j <= 2*i - 1; j++)
            printf("%c ", ch);

        row++;
        printf("\n");
    }

    return 0;
}
