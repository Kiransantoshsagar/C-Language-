# include <stdio.h>
int main()
{
    int num,rem,sum=0,temp=num;
    printf("Enter the number:");
    scanf("%d",&num);

    while(num>0)
    {
    rem=num%10;
    sum+=(rem*rem*rem);
    num/=10;
}
if(temp==num)
{
   printf("its amstrong no");
}
else
{
    printf("its not amstrong no");
}
    return 0;
}
