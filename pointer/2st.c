#include<stdio.h>
int main(){
    int val,*ptr;
    printf("Enter 1st value : ");
    scanf("%d",&val);

    ptr = &val;
    if(*ptr%2 == 0){
        printf("Even\n");
    }
    else{
        printf("Odd\n");
    }

    return 0;
}