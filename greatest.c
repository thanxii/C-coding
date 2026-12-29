#include<stdio.h>
int main ()
{
int a,b,c;
printf("Enter three num:");
scanf("%f%f%f",&a,&b,&c);
if(a>b&&a>c)
{
printf("The greatest num is a");
}
else if(b>a&&b>c)
{
printf("The greatest num is b");
}
else
{
printf("The greatest num is c");
}
return 0;
}
