#include<stdio.h>
int main(){
   int a=10,b=20;
   printf("%d %d %d %d ",a+b,a-b,a*b,a/b);  

printf("%d %d %d %d %d %d",a==b,a!=b,a>b,a<b,a>=b,a<=b);
 
printf("%d %d %d",a>b && a<b,a>b || a<b,!(a<b));
printf("%d %d %d",a++,a,++a);
a+=5;
printf("%d",a);
return 0;
}