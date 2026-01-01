#include <stdio.h>

int main() {
    int marks1, marks2, marks3, marks4, marks5;
    int total;
    float percentage;
    char grade;

    printf("Enter marks for Subject 1: ");
    scanf("%d", &marks1);
    printf("Enter marks for Subject 2: ");
    scanf("%d", &marks2);
    printf("Enter marks for Subject 3: ");
    scanf("%d", &marks3);
    printf("Enter marks for Subject 4: ");
    scanf("%d", &marks4);
    printf("Enter marks for Subject 5: ");
    scanf("%d", &marks5);

    total = marks1 + marks2 + marks3 + marks4 + marks5;

    percentage = (total / 500.0) * 100;

    if (percentage >= 90)
        grade = 'A';
    else if (percentage >= 80)
        grade = 'B';
    else if (percentage >= 70)
        grade = 'C';
    else if (percentage >= 60)
        grade = 'D';
    else
        grade = 'F';

    printf("\nTotal Marks: %d\n", total);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade: %c\n", grade);

    return 0;
}
