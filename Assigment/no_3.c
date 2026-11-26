#include<stdio.h>
//#include<stdbool.h>
int main(){
    int start, end;

    printf("Enter start number: ");
    scanf("%d",&start);
    printf("Enter start number: ");
    scanf("%d",&end);

    for(int i=start; i<=end; i++){
        int isprime = 1;
        if(i <= 1){
            isprime = 0;
        }
        for(int j=2; j*j<=i; j++){
            if(i%j == 0){
                isprime = 0;
                break;
            }
        }
        if(isprime){
            printf("%d ",i);
        }
    }
    printf("\n");
            
    return 0;
}