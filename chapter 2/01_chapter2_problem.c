#include <stdio.h>

int main(){
    int b;
    printf("enter your number %d\n",b);
    scanf("%d",&b);
    if(b%97==0){
        printf("the number is divisible by 97");
    } else{
        printf("the number is not divisble");
    }
    return 0;
}
//checking divisibility of number 97