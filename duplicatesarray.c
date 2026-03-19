#include <stdio.h>
int main()
{
    int arr[5] = {5,10,15,5,10};
    int n = 5;

    printf("Duplicate elements are: ");
    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(arr[i] == arr[j])
            {
                printf("%d ", arr[i]);
                break;  
            }
        }
    }
    return 0;
}
