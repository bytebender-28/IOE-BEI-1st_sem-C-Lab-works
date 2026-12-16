// Wap to swap two variables without 3rd variable

#include <stdio.h>



void main()
{
    int a,b;
    printf("Enter value of a:");
    scanf("%d", &a);
    printf("Enter value of b:");
    scanf("%d", &b);
    printf("\nValue before swapping\na = %d\t b = %d\n", a, b);
    a = a+b;
    b = a-b;
    a = a-b;
    printf("\nValue after swapping\na = %d\t b = %d", a, b);
}