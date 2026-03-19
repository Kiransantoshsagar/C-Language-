#include <stdio.h>

int main()
{
    char i = 65;

    do
    {
        if(i%2==0)
        {
        printf("\nthe ascii value of %c id %d" ,i,i);
        }
        i++;
    }
    while(i <= 90);

    return 0;
}
