// Odd or even using conditional operator

#include <stdio.h>

void main()
{
    int n;
    printf("Enter an integer:");
    scanf("%d", &n);
    (n & 1) ? printf("\n%d is an odd number",n) : printf("\n%d is an even number",n);
}