#include<stdio.h>
int main(){
    int n1 , n2, n3, *ptr1 ,*ptr2, *ptr3;
    printf("Enter 1st value : ");
    scanf("%d",&n1);
    printf("Enter 1st value : ");
    scanf("%d",&n2);
    printf("Enter 1st value : ");
    scanf("%d",&n3);

    ptr1 = &n1;
    ptr2 = &n2;
    ptr3 = &n3;

    if(*ptr1>*ptr2 && *ptr1 >*ptr3){
        printf("%d is Largest number\n", *ptr1);
    }
    else if (*ptr2>*ptr1 && *ptr2 >*ptr3){
        printf("%d is Largest number\n",*ptr2);
    }
    else{
       printf("%d is Largest number\n",*ptr3); 
    }
     

    return 0;
}