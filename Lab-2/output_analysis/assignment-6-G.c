#include <stdio.h> 
 
int main() { 

    int x = 2, z = 4;
    int y;

    y = x>>2 + z<<1;
    printf("The value of y is:\n", y);

    return 0; 
}
