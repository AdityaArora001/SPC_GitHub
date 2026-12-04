#include <stdio.h>
int main(){
    int twoD[10][10],rows,columns;
    printf("Number of rows: ");
    scanf("%d",&rows);
    printf("Number of columns: ");
    scanf("%d",&columns);
    printf("\n================\n");

    for(int i=0;i<rows;i++){
        for(int j=0;j<columns;j++){
            scanf("%d",&twoD[i][j]);
        }
    }
    printf("\n================\n");
    for(int i=0;i<rows;i++){
        for(int j=0;j<columns;j++){
            printf("%d ",twoD[i][j]);
        }
        printf("\n");
    }
}