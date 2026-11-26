#include<stdio.h>
#include<stdbool.h>
int main(){
    int n;
    printf("Enter number: ");
    scanf("%d",&n);
    bool isprime = true;

    for(int i=2; i<=n-1; i++){
        if(n%i == 0){
            isprime = false;
            break;
        }
    }
    if(isprime){
            printf("Number is prime %d\n",n);
        }
    else{
        printf("Number is not %d\n",n);
    }    


    return 0;
}