# include <stdio.h>
int main()
{
    int sum = 2;
    int a = 2;
    int c;
    printf("even no:");
    scanf("%d",&c);
    do{
        if(a%2==0)
        {
             sum+=a;
        }
       
        a++;
    }
    while(a<=c);
    printf("\nsum of no:%d",sum);
    return 0;
}