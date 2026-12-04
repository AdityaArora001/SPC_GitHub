#include <stdio.h>
int main(){
    char name[100];
    printf("Enter the Name ");
    scanf("%s",&name);
    int qty;
    printf("Enter the Number ");
    scanf("%d",&qty);
    float price;
    printf("Enter the Price ");
    scanf("%f",&price);
    float totalbill=price*qty;
    printf("The Product is %s and quantity is %d and price per item is %f and the total bill is %f",name,qty,price,totalbill);
    return 0;
}