#include <stdio.h>
int main(){
    int unitconsumed,billingamount;
    float surcharge , totalamount;
    scanf("%d",&unitconsumed);
    billingamount =(unitconsumed <=100)?unitconsumed*2:
                     (unitconsumed <=300)?100*2+(unitconsumed-100)*3:
                     (unitconsumed <=600)?100*2+200*3+(unitconsumed-300)*5:
                     (100*2+200*3+300*5+(unitconsumed-600)*7);
    surcharge=(billingamount>2000)?billingamount*0.10:0;
    totalamount = billingamount+surcharge+100;
    printf("%f",totalamount);
}