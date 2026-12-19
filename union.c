#include<stdio.h>

#include<conio.h>

union  student
{
    char name[100]; 
    int marks;
    int roll_no;
    
};

int main() {
    union student s;
    printf("Enter the name : ");
    scanf("%s", &s.name);
    printf("Student Name is :  %s", s.name);
    printf("\nEnter the roll no  of  %s : ", s.name);
    scanf("%d", &s.roll_no);
    printf("\nRoll is : %d", s.roll_no);
    
}