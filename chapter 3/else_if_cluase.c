#include <stdio.h>

int main(){
    int age;
    printf("enter your age :\n",age);
    scanf("%d",&age);
    if(age>60){
        printf("you can drive and you are senior citizen");
    }
    else if(age>18){
        printf("you can drive");
    }
    else{
        printf("you cannot drive");
    }
    return 0;
}