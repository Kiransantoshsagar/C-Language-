# include<stdio.h>
int main()
{
    int a[]={1,2,4,5,6};
    int n = sizeof(a)/sizeof(a[0]);
     n+=1;
    int Expectedsum=n*(n+1)/2;
    int Actualsum=0;
    for(int i=0; i<n-1; i++)
    {
       Actualsum+=a[i];
    }
    printf("%d",Expectedsum-Actualsum);
    return 0;
}