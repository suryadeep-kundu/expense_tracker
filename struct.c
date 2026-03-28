#include <stdio.h>
struct Student
{
   char name[11];
   float gpa;       
};
int main(){
    
   struct Student student1={"sunny",7.7};
   struct Student student2={"sohom",8.7};
   struct Student student3={"shubham",9.7};
   struct Student student4={"suvo",10.7};

struct Student students[] ={student1,student2,student3,student4};
// printf("%d \n",sizeof(students));
// printf("%d",sizeof(students)/sizeof(students[0]));

for (int i = 0; i < sizeof(students)/sizeof(students[0]); i++)
{
    printf("%s  :  %f  \n",students[i].name,students[i].gpa);
}


    return 0;

}
