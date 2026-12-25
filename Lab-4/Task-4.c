#include <stdio.h>

int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d",&n);

    if (n%5 == 0)
    {
        printf("The number is multiple of 5\n");
    }
    else 
    {
        printf("The number is not multiple of 5\n");
    }
    if(n%7 == 0 && n%11 != 0)
    {
        printf("The number is divisible by 7 but not by 11\n");
    }
    else
    {
        printf("The number is not divisible by 7\n");
    }
    return 0;
}