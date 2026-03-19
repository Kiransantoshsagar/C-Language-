#include <stdio.h>

int main()
{
    int a = 5;   // 0101 in binary
    int b = 3;   // 0011 in binary

    printf("a = %d, b = %d\n\n", a, b);

    // Bitwise AND
    printf("a & b = %d\n", a & b);   // 0101 & 0011 = 0001 ? 1

    // Bitwise OR
    printf("a | b = %d\n", a | b);   // 0101 | 0011 = 0111 ? 7

    // Bitwise XOR
    printf("a ^ b = %d\n", a ^ b);   // 0101 ^ 0011 = 0110 ? 6

    // Bitwise NOT
    printf("~a = %d\n", ~a);         // 0101 ? 1010 (in 2's complement = -6)

    // Left Shift
    printf("a << 1 = %d\n", a << 1); // 0101 << 1 = 1010 ? 10

    // Right Shift
    printf("a >> 1 = %d\n", a >> 1); // 0101 >> 1 = 0010 ? 2

    return 0;
}

