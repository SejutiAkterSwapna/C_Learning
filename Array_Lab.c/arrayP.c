#include<stdio.h>
int main(){
    int n=3,sum=0;
    int arr[n];

    for(int i=1; i<=n; i++){
        printf("Enter price %d = ",i);
        scanf("%d",&arr[i]);
    }
    for(int i=1; i<=n; i++){
        sum += arr[i];
    }
    printf("Total price is: %d\n", sum);
    printf("GST: %d\n", sum/18);

    return 0;
}