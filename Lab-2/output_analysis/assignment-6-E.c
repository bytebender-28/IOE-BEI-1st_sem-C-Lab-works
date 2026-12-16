#include <stdio.h> 
 
int main() { 
    
    int x = 2, z = 4;
    int y;

    y = x>z ? x : z;
    printf("The value of y is:\n", y);

    return 0; 
}
