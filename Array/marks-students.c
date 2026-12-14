#include <stdio.h>
int main(){
    int marks[10];
    for(int i=0;i<10;i++){
        printf("Enter marks %d: ",i+1);
        scanf("%d",&marks[i]);
    }
    printf("\n================\n");
    for(int i=0;i<10;i++){
        if(marks[i]>35){
            printf("marks: %d\n",marks[i]);
        }
    }
}
