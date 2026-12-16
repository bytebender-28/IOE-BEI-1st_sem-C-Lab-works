#include <stdio.h>

void main()
{
    int rollno;
    float msub1, msub2, msub3, msub4, msub5, sum, avg;
    char name[20];
    printf("Enter you name, roll:");
    scanf("%s %d", name, &rollno);
    printf("Enter your marks:");
    scanf("%f %f %f %f %f", &msub1, &msub2, &msub3, &msub4, &msub5);
    sum = msub1 + msub2 + msub3 + msub4 + msub5;
    avg = sum/5;
    printf("Name\tRoll No\t Sum\t Average\t Score(in %)\n");
    printf("%s\t%d\t\t%.2f\t\t%.2f\t\t%.2f",name,rollno,sum, avg, avg);

}   
    
