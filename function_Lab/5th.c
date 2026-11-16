#include <stdio.h>

void large_small (int n1, int n2){
    if(n1 > n2){
       printf("Largest is %d\n",n1); 
    }
    if(n1 < n2){
       printf("Smallest is %d\n",n2); 
    }
    
}
int main (){
    int num1,num2;

    printf("Enter 1st number: ");
    scanf("%d",&num1);
    printf("Enter 2nd number: ");
    scanf("%d",&num2);
    large_small (num1,num2);
  
    return 0;
}