#include <stdio.h>

int main()
{
    char i = 'A';

    do
    {
        printf("\n%c ", i);
        i++;
    }
    while(i <= 'Z');

    return 0;
}
