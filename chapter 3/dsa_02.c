#include <stdio.h>

int main(){
    int a; int b; int c;
    printf("enter the value of first side:\n");
    scanf("%d\n",&a);
    printf("enter the value of second side:\n");
    scanf("%d\n",&b);
    printf("enter the value of third side:\n");
    scanf("%d\n",&c);
    if((a+b)>c && (b+c)>a && (c+a)>b){
        printf("the triangle is valid\n");
    }
    else{
         printf("the triangle is  not valid\n");
    }
    if(a==b && b==c && c==a){
        printf("the triangle is equilateral\n");
    }
    else if(a==b && b==c && c!=a){
        printf("the triangle is isoscles triangle\n");
    }
    else if(a!=b!=c){
        printf("th triangle is scalene\n");
    }
    return 0;
}