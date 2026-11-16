#include <stdio.h>

void sum(int n1, int n2){
    int sum = n1 +n2;
    printf("Sum is  %d\n",sum);
    //return sum;
}

int main (){
    int num1, num2;

    printf("Enter 1st number: ");
    scanf("%d",&num1);
    printf("Enter 2nd number: ");
    scanf("%d",&num2);

    sum(num1, num2);
    return 0;
}