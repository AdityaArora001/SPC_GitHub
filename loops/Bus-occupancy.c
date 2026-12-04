#include <stdio.h>
int main(){
    int n,passengerOff,passengerOn,finaloccupancy=0,peakoccupancy=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d %d",&passengerOff,&passengerOn);
        finaloccupancy = finaloccupancy - passengerOff + passengerOn;
        if(finaloccupancy>peakoccupancy){
            peakoccupancy = finaloccupancy;
        }
    }
    printf("%d %d",peakoccupancy,finaloccupancy);
}