#include <stdio.h>

int main()
{
    int a,b,c;
    printf("Enter three numbers:\n");
    scanf("%d%d%d",&a,&b,&c);

    if(a>b && a>c)
    {   
        if (a<0)
        {
            printf("%d is largest and negative number",a);
            return 0 ;
        }       
        if (a%2==0)
        {
            printf("%d is largest and even\n",a);
        }
        else
        {
            printf("%d is largest and odd\n",a);
        }
    }
    else if(b>a && b>c)
    {   
          if (b<0)
        {
            printf("%d is largest and negative number",b);
            return 0 ;
        }  
        if (b%2==0)
        {
            printf("%d is largest and even\n",b);
        }
        else
        {
            printf("%d is largest and odd\n",b);
        }
    }
    else 
    {   
          if (c<0)
        {
            printf("%d is largest and negative number",c);
            return 0 ;
        }  
        if (c%2==0)
        {
            printf("%d is largest and even\n",c);
        }
        else
        {
            printf("%d is largest and odd\n",c);
        }
    }

    if(a<b && a<c)
    {  
          if (a<0)
        {
            printf("%d is largest and negative number",a);
            return 0 ;
        }  
        if (a%2==0)
        {
            printf("%d is largest and even",a);
        }
        else
        {
            printf("%d is largest and odd",a);
        }
    }
    else if(b<a && b<c)
    {   
          if (b<0)
        {
            printf("%d is largest and negative number",b);
            return 0 ;
        }  
        if (b%2==0)
        {
            printf("%d is largest and even",b);
        }
        else
        {
            printf("%d is largest and odd",b);
        }
    }
    else 
    {  
          if (c<0)
        {
            printf("%d is largest and negative number",c);
            return 0 ;
        }  
        if (c%2==0)
        {
            printf("%d is largest and even",c);
        }
        else
        {
            printf("%d is largest and odd",c);
        }
    }
    
    
    
    return 0;

}