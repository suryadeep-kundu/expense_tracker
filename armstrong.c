#include <stdio.h>
int main()
{
   int temp,sum=0,n,r;
   printf("enter a number \n");
   scanf("%d",&n);
   temp=n;
   while(temp!=0)
   {
      r=temp%10;
      sum=sum+(r*r*r);
      temp/=10;
   }
   if (sum==n)
   {
      printf("armstrong number %d",sum);
   }
   else
   {
      printf("not a armstrong number");
   }
   return 0;
}