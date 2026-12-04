#include <stdio.h>
int main(){
    int i,j;
    for (i=1;i<=6;i++){
        for(j=1;j<=6;j++){
            if(j==1 || j==6 ){
                 printf("1 ");
            }else if(i==2 && (j>=2 && j<=5)){
                printf("2 ");
            }
        }printf("\n");
           
        }
    }
