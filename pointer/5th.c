#include<stdio.h>
int main(){
    int a = 4, b = 3, *tamp, *a1, *b1;
    *tamp= &a;
    *b1= *tamp;


    printf("a = %d\n",*a1);
    printf("b = %d\n",*b1);

    return 0;
}