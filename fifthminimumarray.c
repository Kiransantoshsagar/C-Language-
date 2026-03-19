#include<stdio.h>
#include<limits.h>
int main()
{
    int arr[6]={23,34,65,50,20,4};

    int min = INT_MAX;
    int secmin = INT_MAX;
    int thirdmin = INT_MAX;
    int fourmin = INT_MAX;

    for(int i=0;i<6;i++)
    {
        if(arr[i] < min)
        {
            fourmin = thirdmin;
            thirdmin = secmin;
            secmin = min;
            min = arr[i];
        }
        else if(arr[i] < secmin)
        {
            fourmin = thirdmin;
            thirdmin = secmin;
            secmin = arr[i];
        }
        else if(arr[i] < thirdmin)
        {
            fourmin = thirdmin;
            thirdmin = arr[i];
        }
        else if(arr[i] < fourmin)
        {
            fourmin = arr[i];
        }
    }

   // printf("Max = %d\n", max);
   // printf("Second Max = %d\n", secmax);
   // printf("Third Max = %d\n", thirdmax);
    printf("Fourth Min = %d\n", fourmin);

    return 0;
}
