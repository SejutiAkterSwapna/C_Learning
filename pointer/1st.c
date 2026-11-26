#include<stdio.h>
int main(){
    int val1 , val2, *n1 ,*n2;
    printf("Enter 1st value : ");
    scanf("%d",&val1);
    printf("Enter 1st value : ");
    scanf("%d",&val2);
     
    n1 = &val1;
    n2 = &val2;

    int sum = *n1 + *n2;

    printf("Pointer sum is = %d\n",sum);

    return 0;
}