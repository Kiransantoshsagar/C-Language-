# include<stdio.h>
int main()
{
    int arr[6]={23,34,65,50,20,4};
    int size=sizeof(arr)/sizeof(arr[0]);
    for(int i=size-1;i==0;i--)
    {
       printf("%d",arr[i]);
    }
    return 0;
}
//4th maximum //5th minimum arr //duplicate //repeatration frequency