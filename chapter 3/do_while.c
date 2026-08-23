// #include <stdio.h>

// int main(){
//     int i=0;
//     do
//     {
//        printf("the value of i is %d\n",i) ;
//        i++;
//     } while (i<5);
//     return 0;
// }
// do while loop executes atleast once as first it executes and then checks the condition
#include <stdio.h>

int main(){
    int i;
    do
    {
        printf("enter the number");
        scanf("%d",&i);
        i++;
    } while (i<8);
    return 0;
}