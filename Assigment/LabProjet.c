#include<stdio.h>
#include<string.h>
void getStudentInfo(char name[], int *id){
    printf("Enter student name: ");
    scanf("%[^\n]",name);
    printf("Enter student ID: ");
    scanf("%d",& *id);
}
void getSubjectMarks(float mark[]){
    for(int i=0; i<5; i++){
        do{
            printf("Subject %d marks(0-100):",i+1);
            scanf("%f",&mark[i]);
            if(mark[i]<0 || mark[i]>100){
                printf("Invalid! Try again.\n");
            }
        }while(mark[i]<0 || mark[i]>100);
    }
}
float calculateTotal(float mark[]){
    float sum = 0;
    for(int i=0; i<5; i++){
        sum += mark[i];
    }
    return sum;
}
float calculateAverage(float total){
    return total / 5;
} 
char calculateGrade(float avg){
    if(avg >= 80){
        return 'A';
    }
    else if(avg >= 70){
        return 'B';
    }
     else if(avg >= 60){
        return 'C';
    }
     else if(avg >= 50){
        return 'D';
    }
     else{
        return 'F';
    }
}
int checkPassFail(float mark[]){
    int status = 1;
    for(int i=0; i<5; i++){
        if(mark[i]<50){
            status = 0;
            break;
        }
    }
    return status;
}
void displayResult(char name[], int id, float mark[], float total,
                   float avg, char grade, int pass){
    printf("--------RESULT SHEET--------\n");
    printf("Student Name: %s\nStudent ID: %d\n",name,id);
    printf("----------------------------\n");
    for(int i=0; i<5; i++){
        printf("Subject %d : %.2f\n", i+1, mark[i]);
    }
    printf("----------------------------\n");
    printf("Total     : %.2f\n",total);
    printf("Average   : %.2f\n",avg);
    printf("Grade     : %c\n",grade);
    printf("Status    : %s\n",pass? "PASS" : "FALL");
    printf("----------------------------\n");
}

int main(){
    char name[100];
    int id;
    float mark[5];
    getStudentInfo(name,&id);
    getSubjectMarks(mark);
    float total = calculateTotal(mark);
    float avg = calculateAverage(total);
    char grade = calculateGrade(avg);
    int pass = checkPassFail(mark);
    displayResult(name, id, mark, total, avg, grade, pass);
    return 0;
}