#include <stdio.h>

int main()
{
    int n = 3;

    // Upper part
    for(int i = 1; i <= n; i++)
    {
        // spaces
        for(int s = 1; s <= n - i; s++)
        {
            printf("  ");
        }

        char ch = 'a';   // reset to 'a' for every row

        // alphabets
        for(int j = 1; j <= 2*i - 1; j++)
        {
            printf("%c ", ch);
            ch++;
        }
        printf("\n");
    }

    // Lower part
    for(int i = n-1; i >= 1; i--)
    {
        // spaces
        for(int s = 1; s <= n - i; s++)
        {
            printf("  ");
        }

        char ch = 'a';   // again reset

        // alphabets
        for(int j = 1; j <= 2*i - 1; j++)
        {
            printf("%c ", ch);
            ch++;
        }

        printf("\n");
    }

    return 0;
}
