#include <stdio.h> 
 
struct Student 
{     int rollno;     char name[50];     float marks; 
}; 
 
int main() 
{     struct Student s[5]; 
    int i; 
 
    printf("Enter details of 5 students:\n"); 
 
    for(i = 0; i < 5; i++) 
    { 
        printf("\nStudent %d\n", i + 1); 
 
        printf("Enter Roll Number: ");         scanf("%d", &s[i].rollno); 
 
        printf("Enter Name: ");         scanf("%49s", s[i].name); 
 
        printf("Enter Marks: ");         scanf("%f", &s[i].marks); 
    } 
 
    printf("\nStudent Details:\n"); 
    for(i = 0; i < 5; i++) 
    { 
        printf("\nRoll Number: %d", s[i].rollno);         printf("\nName: %s", s[i].name);         printf("\nMarks: %.2f\n", s[i].marks); 
    } 
 
    return 0; 
}