#include<stdio.h>
int main()
{
    int arr[7] = {5, 10, 15, 5, 10, 45, 45};
    int n = 7;
    for(int i = 0; i < n; i++)
    {
        int count = 0;
        for(int j = 0; j < n; j++)
        {
            if(arr[i] == arr[j])
            {
                count++;
            }
        }
        if(count > 1)
        {
            printf("%d - %d time\n", arr[i], count);
        }
    }
    return 0;
}
