#include <stdio.h>
int main()
{
    int a[4];
    int i;
   
    printf("\nEnter the value:\n");
    for(i=0; i<4; i++)
    {
        scanf("\n%d",&a[i]);
    }
    printf("\n*************************************");
    for(i=0; i<4; i++)
    {
        printf("\n%d",a[i]);
    }
printf("\n********************");
    for(i=4; i>=0; i--)
    {
        printf("\n%d",a[i]);
    }
    return 0;
}