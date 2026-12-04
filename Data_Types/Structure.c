#include <stdio.h>
struct student{
    char studentname[100];
    int studentrollno;
};

int main(){
    struct student s1;
    printf("Enter student name ");
    scanf("%[^\n]",&s1.studentname);
    printf("Enter Your rollno ");
    scanf("%d",&s1.studentrollno);
    printf("The student name is %s and his roll no is %d",s1.studentname,s1.studentrollno);
}