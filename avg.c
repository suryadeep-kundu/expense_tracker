#include <stdio.h>
 int main(){
     int a,b,c;
     float avg;
     printf("enter three numbers \n");
     scanf("%d",&a);
     scanf("%d",&b);
     scanf("%d",&c);
     avg=(a+b+c)/3;
     printf("the average is %f",avg);
     return 0;

 }