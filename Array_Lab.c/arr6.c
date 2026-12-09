#include<stdio.h>
int main(){
    int arr[3][4];
    int total[3] = {0};

    for(int i=1; i<=3; i++){
        printf("Enter %d student marks: ",i);
        for(int j=0; j<4; j++){
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=1; i<=3; i++){
        for(int j=0; j<4; j++){
            total[0]+=arr[i][2];
        }
    }
    return 0;
}