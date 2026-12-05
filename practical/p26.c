#include <stdio.h> 
 
int main() 
{     int marks[5], i, sum = 0;     int highest, lowest;     float average; 
 
    printf("Enter marks of 5 students:\n"); 
 
    for(i = 0; i < 5; i++) 
    { 
        scanf("%d", &marks[i]);         sum = sum + marks[i]; 
    } 
 
    highest = lowest = marks[0]; 
 
    for(i = 1; i < 5; i++) 
    { 
        if(marks[i] > highest)             highest = marks[i]; 
 
        if(marks[i] < lowest)             lowest = marks[i]; 
    } 
 
    average = sum / 5.0; 
 
    printf("Total = %d\n", sum);     printf("Average = %.2f\n", average);     printf("Highest = %d\n", highest);     printf("Lowest = %d\n", lowest); 
 
    return 0; 
} 
 
