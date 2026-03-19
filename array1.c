#include <stdio.h>
int main()
{
    int a[5]={10,20,30,40,50};
    int i;
    printf("\n%d",a[0]);
    printf("\n%d",a[1]);
    printf("\n%d",a[2]);
    printf("\n%d",a[3]);
    printf("\n%d",a[4]);
    printf("\n********************");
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