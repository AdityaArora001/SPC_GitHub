#include <stdio.h>
 #include <string.h>
struct studentInfo{
    char Name[50];
    int Roll_No;
    float Marks;
};
int main(){
    struct studentInfo s1;
    s1.Marks = 97.67;
    s1.Roll_No = 456123;
    strcpy(s1.Name,"Amit");
    printf("%s\n",s1.Name);
    printf("%d\n",s1.Roll_No);
    printf("%.2f\n",s1.Marks);
}