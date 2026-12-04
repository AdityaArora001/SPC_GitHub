#include <stdio.h>
int main(){
    float english_marks;
    float maths_marks;
    float computerscience_marks;
    printf("enter your english_marks");
    scanf("%f",&english_marks);
    printf("enter your maths_marks");
    scanf("%f",&maths_marks);
    printf("enter your computerscience_marks");
    scanf("%f",&computerscience_marks);
    float totalsum=english_marks+maths_marks+computerscience_marks;
   printf("totalmarks=%f\n",totalsum);
   float avg= totalsum/3;
   printf("averagemarks=%f\n",avg);
   return 0;
}