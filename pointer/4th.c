#include<stdio.h>
int main(){
    int n;
    
    printf("Enter Array lent: ");
    scanf("%d",&n);
    int arr[n];
    int smallN = arr[0];

    for(int i=1; i<=n; i++){
        scanf("%d",&arr[n]);

            if(arr[i]<arr[0]){
               smallN = arr[i];

            }
        }
        printf("Small number is %d\n",smallN);
    return 0;
}