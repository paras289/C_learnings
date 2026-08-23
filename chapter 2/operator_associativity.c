// when operators of equal priority are present in ana expression ,the tie is taken care of by associativity
//x*y/z is like (x*y)/z
//which means it will be solved from left to right
#include <stdio.h>

int main(){
    int a=3;
    int b=3;
    int z=3*a/b;
    printf("the value of z is %d",z);
    return 0;
}