#include<stdio.h>
int main(){
    int arr[]={1,2,3,4,5,6,7,8,9};
    int n = sizeof(arr)/ sizeof(int);
    int sum = 0;
    for(int i=0; i<n; i++){
        sum += arr[i];
    }
     printf("sum is: %d\n",sum);
    printf("AVERAGE is: %d\n",sum/9);
    return 0;
}