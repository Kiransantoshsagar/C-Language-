# include <stdio.h>
int main()
{
    int a,i;
    
    for (a=1; a<=10; a++)
    {
    printf("\nTable of %d\n", a);
    int i = 1;
    do 
    {
       
        printf("\n%d * %d = %d",a , i, a*i);
        i++;
    } while (i<=10);
    }
    printf("\n");

    return 0;
    
}