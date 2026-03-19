# include<stdio.h>
int main()
{
    int arr[10];
    int i,even=0,odd=0;
    int evensum=0, oddsum=0;
    printf("\nENter the 10 array:");
    for(i=0; i<10; i++)
    {
        scanf("\n%d",&arr[i]);
        if(arr[i]%2==0)
    {
        even++;
        evensum+=arr[i];
    }
        else
    {
        odd++;
        oddsum+=arr[i];
    }
    }
   
    printf("\nTotal even no:%d %d",even,evensum);
     printf("\nTotal odd no:%d %d",odd,oddsum);
}
