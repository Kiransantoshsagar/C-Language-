#include<stdio.h>
int main()
{
    int arr[6]={23,34,65,50,20,4};

    int max = -999;
    int secmax = -999;
    int thirdmax = -999;
    int fourmax = -999;

    for(int i=0;i<6;i++)
    {
        if(arr[i] > max)
        {
            fourmax = thirdmax;
            thirdmax = secmax;
            secmax = max;
            max = arr[i];
        }
        else if(arr[i] > secmax)
        {
            fourmax = thirdmax;
            thirdmax = secmax;
            secmax = arr[i];
        }
        else if(arr[i] > thirdmax)
        {
            fourmax = thirdmax;
            thirdmax = arr[i];
        }
        else if(arr[i] > fourmax)
        {
            fourmax = arr[i];
        }
    }

   // printf("Max = %d\n", max);
   // printf("Second Max = %d\n", secmax);
   // printf("Third Max = %d\n", thirdmax);
    printf("Fourth Max = %d\n", fourmax);

    return 0;
}
