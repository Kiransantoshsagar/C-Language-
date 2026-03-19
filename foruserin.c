# include <stdio.h>
int main()
{
    //user input size array
    int a[5];
    printf("Enter 5 marks:\n");
    for(int i=0; i<5; i++)
    {
        scanf("%d",&a[i]);
    }

    //op
    printf("o/p are:\n");
    for(int i=0; i<5; i++)
    {
        printf("%d\n",a[i]);
    }
    
    return 0;
}