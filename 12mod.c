# include <stdio.h>
int main()
{
    int n = 4;
    int a = 12;

    for(int i = 1; i<=n; i++)
    {
        for(int j=1; j<=n; j++)
        {
            printf("%d ",a);
            a+=2;
        } 
        printf("\n");
    }
   
}