# include<stdio.h>
int main()
{
    int arr[6]={23,34,65,50,20,4};
    int max = arr[0];
    int fourmax=0;
    for (int i=0;i<6;i++)
    {
        if(arr[i] > max || fourmax < max)
        {
            fourmax=arr[i];
        }
    }
    printf("%d",fourmax);
    return 0;
}