#include <stdio.h>
 #include <string.h>
struct studentInfo{
    char Name[50];
    int Roll_No;
    float Marks;
};
int main(){
    int n,i;
    printf("Enter Number of Students: ");
    scanf("%d",&n);
    printf("\n===========\n");

    struct studentInfo s1[n];
    for(i=0;i<n;i++){
    printf("Enter Marks: ");
    scanf("%f",&s1[i].Marks);
    printf("Enter Roll No.: ");
    scanf("%d",&s1[i].Roll_No);
    printf("Enter Name: ");
    scanf("%s",&s1[i].Name);
    printf("\n==============\n");
    }
    for(i=0;i<n;i++){
    printf("Name: %s\n",s1[i].Name);
    printf("Roll No: %d\n",s1[i].Roll_No);
    printf("Marks: %.2f\n",s1[i].Marks);
    printf("\n========\n");
    }
}