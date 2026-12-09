#include<stdio.h>
int main(){
    char firstName[50];
    printf("Enter name: ");
    scanf("%[^\n]",firstName);
    
    return 0;
}