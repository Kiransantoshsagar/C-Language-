# include <stdio.h>
int main()
{
    int a = 1;
    int i = 2;
    do 
    {
        printf("\n%d * %d = %d",a , i, a*i);
        a++;
    } while (a<=10);

    return 0;
    
}