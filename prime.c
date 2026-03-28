#include <stdio.h>
int main(){
    int num,c=0;
    printf("enter a number \n");
    scanf("%d",&num);
    for (int i = 1; i < num; i++)
    {
         if(num%i==0)
         {
            c++;
         }
    }
    if(c>1)
    printf("number is a not a prime number");
    else    
    printf("number is a prime number");
    
}