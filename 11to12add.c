# include <stdio.h>
int main()
{
    int sum = 11;
    int i=12;
    printf("\nAddition of naturals no");
    do
    {
       sum-=i;
       i++;
    }
    while(i<=20);
    printf("\nsum of no:%d",sum);
    return 0;
}

