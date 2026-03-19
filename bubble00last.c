# include <stdio.h>
int main()
{
    int a[]={5,0,8,0,6};
    int size = sizeof(a)/sizeof(a[0]);
    for(int i=0; i<size-1; i++)
    {
        for(int j=0; j<size-1; j++)
        {
            if(a[j]==0)
            {
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    for(int i=size-1; i>=0; i--)
    {
        printf("%d ",a[i]);
    }


    return 0;
}