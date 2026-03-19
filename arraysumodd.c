# include<stdio.h>
int main()
{
    int arr[6]={23,34,65,50,20,4};
    int sum=0;
    for(int i=0;i<6;i++)
    {
        if(arr[i]%2==1)
        {
            sum+=arr[i];
        }
    }
    printf("%d",sum);
}