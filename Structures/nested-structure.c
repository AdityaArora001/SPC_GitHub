#include <stdio.h>
#include <string.h>
struct Address{
    char city[15];
    int pincode;
    char state[12];

};
struct Studentinfo{
    int age;
    char Name[30];
    struct Address a1;
    char Dob[10];
};
 int main(){
    struct Studentinfo s1;
    s1.age = 18;
    strcpy(s1.Name,"Aditya Arora");
    strcpy(s1.a1.city,"Bathinda");
    strcpy(s1.a1.state,"Punjab");
    s1.a1.pincode=151001;
    strcpy(s1.Dob,"22-08-2008");
    printf("%d\n%s\n%s\n%s\n%d\n%s",s1.age,s1.Name,s1.a1.city,s1.a1.state,s1.a1.pincode,s1.Dob);
};