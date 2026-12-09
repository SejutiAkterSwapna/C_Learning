#include<stdio.h>
int main(){
    int sub = 5;
    int arr[sub];
    int sum = 0;
    
    printf("Enter Subject marks: ");
    for(int i=0; i<sub; i++){
        scanf("%d",&arr[i]);
    }
    int maxM = arr[0], mimM = arr[0];
    

    for(int i=0; i<sub; i++){
        sum += arr[i];
        if(arr[i] > maxM){
            maxM = arr[i];
        }
        if(arr[i] < maxM){
            maxM = arr[i];
        }
    }
    printf("Murks sum = %d\n",sum);
    printf("Average marks= %d\n",sum/sub);
    printf("maximum  marks= %d\n",maxM);
    printf("minimum  marks= %d\n",mimM);
    return 0;
}