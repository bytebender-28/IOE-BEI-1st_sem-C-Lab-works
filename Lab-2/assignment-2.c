#include <stdio.h>

void main()
{
    int a,b,c;
    printf("Enter three integers:");
    scanf("%d %d %d",&a, &b, &c);
    printf("In forward order\n%d\t%d\t%d\n",a,b,c);
    printf("In reverse order\n%d\t%d\t%d",c,b,a);
}