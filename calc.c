#include <stdio.h>
int main(){
char o; float a,b;
scanf("%c%f%f",&o,&a,&b);
if(o=='+')printf("%f",a+b);
else if(o=='-')printf("%f",a-b);
else if(o=='*')printf("%f",a*b);
else if(o=='/'&&b!=0)printf("%f",a/b);
return 0;}
