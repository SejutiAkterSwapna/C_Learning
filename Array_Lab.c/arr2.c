#include<stdio.h>//Fibonaci number
int main(){
    int n;
    printf("Enter n :");
    scanf("%d",&n);

    int fin[n];
    fin[0]=0, fin[1]=1;

    for(int i=2; i<n; i++){
        fin[i]= fin[i-1]+fin[i-2];
        printf("%d ", fin[i]);
    }
    printf("\n");
    return 0;
}