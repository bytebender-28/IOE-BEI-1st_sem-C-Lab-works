// Wap to swap two variables with 3rd variable

#include <stdio.h>

void main()
{
    int a, b, temp;
    printf("Enter value of a:");
    scanf("%d", &a);
    printf("Enter value of b:");
    scanf("%d", &b);
    printf("\nValue before swapping\na = %d\t b = %d\n", a, b);
    temp = a;
    a = b;
    b = temp;
    printf("\nValue after swapping\na = %d\t b = %d", a, b);
}