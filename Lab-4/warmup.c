

#include <stdio.h>

int main() {

    float m1, m2, m3, m4, m5, total, percentage;
    printf("Enter marks of 5 subjects(out of 100 in phyiscs, chemistry, math, english & biology): ");
    scanf("%f%f%f%f%f", &m1, &m2, &m3, &m4, &m5);

    //Physics
    if (m1<40 && m1>=0)
    {
        printf("Failed in Physics\n");
    }
    else if(m1>=40&& m1<55)
    {
        printf("Pass and 3rd division in physics\n");
    }
    else if(m1>=55 && m1<65)
    {
        printf("Pass and 2nd division in physics\n");
    }
     else if(m1>=65 && m1<80)
    {
        printf("Pass and 1st division in physics\n");
    }
     else if(m1>=80 && m1<95)
    {
        printf("Pass and distinction in physics\n");
    }
     else if(m1>=95 && m1<100)
    {
        printf("Pass and extraordinary in physics\n");
    }
    else 
     {
         printf("Invalid marks in physics\n")
     }


    //Chemistry
      if (m2<40 && m2>=0)
    {
        printf("Failed in chemistry\n");
    }
    else if(m2>=40&& m2<55)
    {
        printf("Pass and 3rd division in chemistry\n");
    }
    else if(m2>=55 && m2<65)
    {
        printf("Pass and 2nd division in chemistry\n");
    }
     else if(m2>=65 && m2<80)
    {
        printf("Pass and 1st division in chemistry\n");
    }
     else if(m2>=80 && m2<95)
    {
        printf("Pass and distinction in chemistry\n");
    }
     else if(m2>=95 && m2<100)
    {
        printf("Pass and extraordinary in chemistry\n");
    }
    else 
     {
         printf("Invalid marks in chemistry\n")
     }

    //Math
       if (m3<40 && m3>=0)
    {
        printf("Failed in math\n");
    }
    else if(m3>=40&& m3<55)
    {
        printf("Pass and 3rd division in math\n");
    }
    else if(m3>=55 && m3<65)
    {
        printf("Pass and 2nd division in math\n");
    }
     else if(m3>=65 && m3<80)
    {
        printf("Pass and 1st division in math\n");
    }
     else if(m3>=80 && m3<95)
    {
        printf("Pass and distinction in math\n");
    }
     else if(m3>=95 && m3<100)
    {
        printf("Pass and extraordinary in math\n");
    }
    else 
     {
         printf("Invalid marks in math\n")
     }



        if (m4<40 && m4>=0)
    {
        printf("Failed in 3ath\n");
    }
    else if(m4>=40&& m4<55)
    {
        printf("Pass and 3rd division in english\n");
    }
    else if(m4>=55 && m4<65)
    {
        printf("Pass and 2nd division in english\n");
    }
     else if(m4>=65 && m4<80)
    {
        printf("Pass and 1st division in english\n");
    }
     else if(m4>=80 && m4<95)
    {
        printf("Pass and distinction in english\n");
    }
     else if(m4>=95 && m4<100)
    {
        printf("Pass and extraordinary in english\n");
    }
    else 
     {
         printf("Invalid marks in english\n")
     }


     //biology

if (m5<40 && m5>=0)
    {
        printf("Failed in biology\n");
    }
    else if(m5>=40&& m5<55)
    {
        printf("Pass and 3rd division in biology\n");
    }
    else if(m5>=55 &biology<65)
    {
        printf("Pass and 2nd division in biology\n");
    }
     else if(m5>=65 && m5<80)
    {
        printf("Pass and 1st division in biology\n");
    }
     else if(m5>=80 && m5<95)
    {
        printf("Pass and distinction in biology\n");
    }
     else if(m5>=95 && m5<100)
    {
        printf("Pass and extraordinary in biology\n");
    }
    else 
     {
         printf("Invalid marks in biology\n")
     }

     total = m1+m2+m3+m4+m5;
     percentage = (total/500)*100;

     printf("Total marks:%f\nPercentage = %f",total, percentage);


  return 0;
    }