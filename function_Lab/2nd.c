#include <stdio.h>

void summation(int n1, int n2){
    int sum = n1 + n2;
    printf("Sum is  %d\n",sum);
}
void subtraction(int n1, int n2){
    int sev = n1 - n2;
    printf("subtraction is  %d\n",sev);
}
void multiplication(int n1, int n2){
    int mul = n1 * n2;
    printf("multiplication is  %d\n",mul);
}
void division(int n1, int n2){
    float div = n1 / n2;
    printf("division is  %d\n",div);
}


int main (){
    int num1, num2;

    printf("Enter 1st number: ");
    scanf("%d",&num1);
    printf("Enter 2nd number: ");
    scanf("%d",&num2);

    summation(num1, num2);
    subtraction(num1,num2);
    multiplication(num1,num2);
    division(num1,num2);
    return 0;
}