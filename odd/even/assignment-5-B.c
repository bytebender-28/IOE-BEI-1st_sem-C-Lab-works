// Odd or even using bitwise operator

#include <stdio.h>

int main() {
    
    int n;
    printf("Enter an integer:");
    scanf("%d", &n);
    if (n & 1)
    {
        printf("\n%d is an odd number",n);
    }
    else
    {
        printf("\n%d is an even number",n);
    }

}