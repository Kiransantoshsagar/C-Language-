# include<stdio.h>
int main()
{
    int arr[5];
    int i;
    int search;
    int x=0;

    printf("\nEnter any five numabers: ");
    for(i=0; i<5; i++)
    {
        scanf("\n%d",&arr[i]);
    }
    printf("\n ENter the any elment to search the array:");
    scanf("%d",&search);

    for(i=0; i<5; i++)
    if(arr[i]==search)
    {
        x=1;
        break;
    }
    if(x==1)
    {
        printf("\nElement is found");
    }
    else
    {
        printf("\nElement in not found");
    }
}// enter any 