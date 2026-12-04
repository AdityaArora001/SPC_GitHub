#include <stdio.h>
struct employee{
    char employeename[100];
    int employeeid;
    int employeesalary;
};

int main(){
    struct employee e1;
    printf("Enter Your Name ");
    scanf("%[^\n]",e1.employeename);
    printf("Enter Your Id ");
    scanf("%d",&e1.employeeid);
    printf("Enter Your Salary ");
    scanf("%d",&e1.employeesalary);
    printf("The Employee Name is %s and his ID no is %d and his salary is %d",e1.employeename,e1.employeeid,e1.employeesalary);
}