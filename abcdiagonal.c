# include <stdio.h>
int main()
{
    int n = 5;

    for(int i = n; i>=1; i--)
    {
        for(int k = n; k <= n-i; k++)
        {
            printf("  ");
        }
         int num = i;
        for(int j = 1; j <= i ; j++)
        {
            printf("%d ", num);
        }
        printf("\n");
    }
        
}
