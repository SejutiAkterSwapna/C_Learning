#include <stdio.h>

void checkEv_odd (int n){
    if(n%2 == 0){
        printf("%d is even\n",n);
    }
    else{ printf("%d is Odd\n",n);}
}

int main (){
    int num;

    printf("Enter number: ");
    scanf("%d",&num);
    checkEv_odd(num);
  
    return 0;
}