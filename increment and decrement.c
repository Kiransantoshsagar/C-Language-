#include <stdio.h>

int main()
{
    int a = 10;
    int b = 20;
    int c = 30;
    int d = 40;

    printf("Post Increment (a++): %d\n", a++);
    printf("Value of a after a++: %d\n\n", a);

    printf("Pre Increment (++b): %d\n", ++b);
    printf("Value of b after ++b: %d\n\n", b);

    printf("Post Decrement (c--): %d\n", c--);
    printf("Value of c after c--: %d\n\n", c);

    printf("Pre Decrement (--d): %d\n", --d);
    printf("Value of d after --d: %d\n\n", d);

    printf("This is all values of increment and decrement operator");

    return 0;
}

