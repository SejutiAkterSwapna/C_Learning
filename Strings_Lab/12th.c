#include<stdio.h>
#include<string.h>
int main(){
    char pass[40];
    printf("enter pass: ");
    scanf("%s",pass);
    int len = strlen(pass);
    if(len>=8){
        printf("Valid pass\n");
    }
    else{printf("Invalid pass\n");}
    return 0;
}