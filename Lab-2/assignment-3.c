#include <stdio.h>
#include <math.h>

void main()
{
    float P, T, R, SI, CI;
    printf("Enter principle, time and rate:");
    scanf("%f%f%f", &P, &T, &R);
    SI = P*T*R/100;
    CI = pow((P*(1+R/100)),T)-P;
    printf("Simple interest is %f\n",SI);
    printf("Compound interest is %f\n",CI);
}