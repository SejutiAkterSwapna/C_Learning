#include <stdio.h>

void reverse (int *arr, int n){
    for(int i=n; i>=0; i--){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int main (){
    int arr[] = { 1,2,3,4,5};
    int n = sizeof(arr)/sizeof(int);

    reverse (arr, n);
    return 0;
}