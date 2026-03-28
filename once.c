#include <stdio.h>
int main(){
    int range,c;
    printf("enter the range \n");
    scanf("%d",&range);
    for(int i=0;i<range;i++)
    {
        c=0;
    for (int j = 0; j < i; j++)
    {
         if(i%j==0)
         {
            c++;
         }
         else continue;
    }
    if(c>1)
    printf("%d,",i);
    else continue;
} 
}