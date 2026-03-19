# include <stdio.h>
int main()
{
  int num = 153,rem,sum=0,temp=num;
   while(num>0)
{
    rem=num%10;
    sum+=(rem*rem*rem);
    num/=10;
}
if(temp==sum)
{
   printf("its amstrong no");
}
else
{
    printf("its not amstrong no");
}
    return 0;
}