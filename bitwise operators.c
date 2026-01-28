#include <stdio.h>
int main()
{
    unsigned char a = 5;  // 00000101 in binary
    unsigned char b = 9;  // 00001001 in binary
    // Bitwise AND
    printf("a & b = %d\n", a & b);  // 00000001
    // Bitwise OR
    printf("a | b = %d\n", a | b);  // 00001101
    // Bitwise XOR
    printf("a ^ b = %d\n", a ^ b);  // 00001100
    // Bitwise NOT
    printf("~a = %d\n", (unsigned char)~a);  // 11111010)
    // Left shift
    printf("a << 1 = %d\n", a << 1);  // 00001010
    // Right shift
    printf("a >> 1 = %d\n", a >> 1);  // 00000010
    return 0;
}