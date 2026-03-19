# include <stdio.h>
int main()
{
    int num=49;
    int sum;
    while(num!=1 && num!=4)
    {
        sum = 0;
        int rem;
        while(num>0)
        {
            rem = num%10;
            sum+=rem*rem;
            num/=10;
        }
        num= sum;
    }
    if(num==1)
    {
        printf("happy no");
    }
    else{
        printf("not happy no");
    }
    return 0;
}