# include <stdio.h>
int main()
{
    int year;
    printf("Enter the year");
    scanf("%d",&year);
    if((year%400==0)||(year%4==0 && year%100!=0))
    {
        printf("this is leep year");
    }
    else
    {
        printf("not leep year");
    }
}
//pattern print
//nested for loop 