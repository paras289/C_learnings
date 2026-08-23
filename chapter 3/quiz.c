#include <stdio.h>

int main(){
    char grade='F';
    int marks;
    printf("enter your marks:");
    scanf("%d", &marks);
    // Simple structure: no '&&' operators needed
    if (marks >= 90) {
        grade = 'A';
    } else if (marks >= 80) {
        grade = 'B';
    } else if (marks >= 70) {
        grade = 'C';
    } else if (marks >= 60) {
        grade = 'D';
    } else if (marks >= 50) {
        grade = 'E';
    } else {
        grade = 'F';
    }

    printf("Your grade is %c\n", grade);
    return 0;
}
