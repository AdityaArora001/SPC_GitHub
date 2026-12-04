#include <stdio.h>
int main(){
    char my_name[100];
    printf("Enter your Name :");
    scanf("%s",&my_name);
    int age;
    printf("Enter Your Age :");
    scanf("%d",&age);
    float avg;
    printf("Enter your percentage :");
    scanf("%f",&avg);
    printf("The Name is %s and Age is %d and the Percentage is %f",my_name,age,avg);
    return 0;
}