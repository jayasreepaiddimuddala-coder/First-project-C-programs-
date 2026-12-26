#include<stdio.h>
double max_of_3_num( double a, double b, double c)
{
      if(a>b && a>c)
    {
        printf("largest float value is a: %lf",a);
    }
    else if(b>a && b>c)
    {
       printf("largest float value is b: %lf",b);
    }
    else
    {
        printf("largest float value is c: %lf",c);
    }
}
int main(){
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);
    
    max_of_3_num(a, b, c);
    
    return 0;
}