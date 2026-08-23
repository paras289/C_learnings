#include <stdio.h>

int main(){
    int year;
    printf("enter the year:\n");
    scanf("%d",&year);
    if(year%400==0)
    {
        printf("it is leap year");
    }
    else if(year%100==0){
        printf("it is not a leap year");
    }
    else if(year%4==0){
        printf("the year is leap year\n");
    }
    else{
        printf("it is not aleap year");
    }
    return 0;
}