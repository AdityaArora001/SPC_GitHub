#include <stdio.h>
int main(){
    int a,marks;
    char result;
    scanf("%d",&a);
    result = (marks >= 40) ? 'P' : 'F';
    printf("The marks is %d  and result is %c",marks,result);
    return 0;
}