#include<stdio.h>
int main(){
    int arr[10],count=0;
    for(int i=0; i<10; i++){
        printf("Enter number: ");
        scanf("%d",&arr[i]);
        if(arr[i]%2 == 0){
            count++;
        }
    }    
    printf("Odd number is: %d ", count);
    print("\n");
  
    return 0;
}