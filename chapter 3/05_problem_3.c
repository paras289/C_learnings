// #include <stdio.h>
// int main(){
//     int marks1; int marks2; int marks3;
//     printf("enter marks1 : \n");
//     scanf("%d",&marks1);
//     printf("enter marks2 : \n");
//     scanf("%d",&marks2);
//     printf("enter marks3 : \n");
//     scanf("%d",&marks3);
//     printf("the marks are %d,%d and %d\n",marks1,marks2,marks3);
//     if(marks1<=33 && marks2<=33 && marks3<=33){
//         printf("you are failed in one or more subjects");
//     }
//     else if(((marks1+marks2+marks3)/3)<40){
//         printf("you are not eligible to pass due to less percentage");
//     }
//     else{
//         printf("you are passed");
//     }
//     return 0;
// }


 #include <stdio.h>
 
 int main(){
    int salary;
    int tax=0;
    printf("enter the salary:\n");
    scanf("%d",&salary);
    if(salary>250000 && salary<=500000){
    tax=0.05*(salary-250000);
    }
    else if(salary>500000 && salary<=1000000){
        tax=0.05*(500000-250000)+0.2*(salary-500000);
    }
    else if(salary>1000000){
        tax=0.05*(500000-250000)+0.2*(1000000-500000)+0.3*(salary-100000);
    }
    else{
        printf("you have to pay no tax\n");
    }
    printf("the tax you have to pay is %d:",tax);
    return 0;
 }