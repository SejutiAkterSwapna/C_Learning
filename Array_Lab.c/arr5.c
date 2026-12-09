#include<stdio.h>
int main(){
    int n = 10, found ;
    int arr[n];
     
    printf("Enter arr element:");
    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
    scanf("%d",&found);


    for(int i=0; i<n; i++){
        if(found == arr[i]){
            found=i;
        }
        else{printf("Not Found\n");}
    }
    printf("Index is : %d\n",found);
    return 0;
}