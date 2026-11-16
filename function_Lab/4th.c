#include <stdio.h>

void checkEv_odd (int n){
    if(n > 0){
        printf("%d is positive\n",n);
    }
    else if(n < 0){ 
        printf("%d is negative\n",n);
    }
    else if( n == 0){
       printf("%d is Zero\n",n);  
    }
    else{
        printf("%d others char\n",n);
    }
}

int main (){
    int num;

    printf("Enter number: ");
    scanf("%d",&num);
    checkEv_odd (num);
    
    return 0;
}