#include <stdio.h>
#include <stdlib.h>
#include <math.h>
float r,c,a;
float circumference(float r);
float area(float r);
int main()
{
   printf("Enter radius of circle:");
   scanf("%f",&r);
   c = circumference(r);
   a = area(r);
   printf("circumference=%f\n",c);
   printf("area=%f",a);
   return 0;
}
float circumference(float r)
{
    return(M_PI*2*r);
}
float area(float r)
{
    return(M_PI*r*r);
}
