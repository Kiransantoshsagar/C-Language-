# include <stdio.h>
int main()
{
    int sum = 2;
    int a = 2;
    printf("even no:");
    do{
        if(a%2==0)
        {
             sum+=a;
        }
       
        a++;
    }
    while(a<=100);
    printf("\nsum of no:%d",sum);
    return 0;
}