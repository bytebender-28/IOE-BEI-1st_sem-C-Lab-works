//use switch case only 
#include <stdio.h>
#include<ctype.h>
int main()
{
    char alpha;
    printf("enter an alphabet:");
    scanf("%c",&alpha);

    if (isupper(alpha))
    {
        alpha = alpha + 32;
    }
    switch(alpha){
        case 'a' : printf("It is vowel"); break;
        case 'e' : printf("It is vowel"); break;
        case 'i' : printf("It is vowel"); break;
        case 'o' : printf("It is vowel"); break;
        case 'u' : printf("It is vowel"); break;
        default :
        printf("Not a vowel");

    }
    
    return 0;

}