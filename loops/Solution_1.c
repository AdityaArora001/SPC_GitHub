/*#include <stdio.h>
int main(){
    int marks,attendence,feespaid;
    scanf("%d %d %d",&marks,&attendence,&feespaid);
    if(marks >= 40){
        if(attendence >= 75){
            if(feespaid == 1){
                printf("Pass");
            }else{
                printf("Fees Pending");
            }
        }else{
            printf("Low Attendence");
        }
    }else{
        printf("Fail");
    }
}*/

#include <stdio.h>
int main(){
    char orderType;
    int priority,amount;
    scanf("%c %d %d",&orderType,&priority,&amount);
    switch(orderType+priority){
        case 'R'+0:
            if(amount >= 5000){
                printf("Free Standard Delivery");
            }else{
                printf("Standard Delivery Charge: 100");
            }
            break;
            case 'R'+1:
            if(amount >= 3000){
                printf("Priority Delivery: 50");
            }else{
                printf("Express Delivery: 100");
            }
            break;
            case 'E'+0:
            if(amount >= 2000){
                printf("Express Delivery: 0");
            }else{
                printf("Express Delivery Charge: 150");
            }
            break;
            case 'E'+1:
            if(amount >= 5000){
                printf("Express Priority Delivery: 0");
            }else{
                printf("Express Priority Delivery: 200");
            }
            break;
            case 'B'+0:
            if(amount >= 10000){
                printf("Bulk Discount: 10%%");
            }else{
                printf("Bulk Discount: 5%%");
            }
            break;
            case 'B'+1:
            if(amount >= 10000){
                printf("Bulk Priority Discount: 15%%");
            }else{
                printf("Bulk Priority Discount: 5%%");
            }
            break;
            default:
            printf("Invalid Order Type");
    }
    return 0;
}