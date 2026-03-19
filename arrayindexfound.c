# include<stdio.h>
int main
{
    int a[]={5,10,15,20,25,30,35};
    int key;
    printf("Enter the key:\n");
    scanf("%d",&key);

    int found=0;
    for(int i=0; i<5; i++)
    {
        if(a[i]==key)
        {
            printf("element index found of index:%d",i+1);
            found = 1;
            break;
        }
    }
    if(found==0)
    {
        printf("NF");
    }

}