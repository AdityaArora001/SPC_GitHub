// #include<stdio.h>
// int main()
// {
//     for (int i=1;i<=5;i++)
//     {
//         for (int j=1;j<=6;j++)
//         printf("*");
//     }
//     printf(" \n");
//     return 0;
// }
// OUTPUT ==== **
//             **
//             **
//             **
//             **



// #include<stdio.h>
// int main()
// {
//     int i,j;
//     for (i=1;i<=6;i++)
//     {
//         j=1;
//         while(j<=6)
//         {
//             printf("*");
//             j++;
//         }
//     printf("\n");
//     }
// }

// OUTPUT ==== **
//             **
//             **
//             **
//             **


// #include<stdio.h>
// int main()
// {
//     int i,j;
//     for (i=1;i<=5;i++)
//     {
//         for (j=1;j<=i;j++)
//         {
//             printf("%d",i);
//         }
//         printf("\n");
//     }
//     return 0;
// }



#include <stdio.h>
int main(){
    int i,j,x= 5;
    for(i=1 ; i<=x ; i++){
        for(j=1 ; j<=x ; j++){
            printf("* ");
        }
        printf("\n");
    }
}