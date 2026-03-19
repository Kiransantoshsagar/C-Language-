# include <stdio.h>

int main()
{
    int num;
    int flag = 0;
    int digit;

    printf("Enter the number: ");
    scanf("%d", &num);

    while (num > 0)
    {
        digit = num % 10;

        if (digit == 0)
        {
            flag = 1;
            break;
        }

        num /= 10;
    }

    if (flag == 1)
    {
        printf("This is Duck number");
    }
    else
    {
        printf("This is NOT Duck number");
    }

    return 0;
}
