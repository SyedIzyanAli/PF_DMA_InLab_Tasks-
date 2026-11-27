#include <stdio.h>
#include <stdlib.h>

struct Student{
    int rollNumber;
    float marks;
};

int main(){
    struct Student *students;
    int n, i;
    float total = 0, average;

    printf("Enter total number of students: ");
    scanf("%d", &n);

    if (n <= 0){
        printf("Invalid number of students.\n");
        return 1;
    }

    students = (struct Student *)calloc(n, sizeof(struct Student));

    if (students == NULL){
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (i = 0; i < n; i++){
        printf("\nEnter details of student %d:\n", i + 1);

        printf("Enter roll number: ");
        scanf("%d", &students[i].rollNumber);

        printf("Enter marks: ");
        scanf("%f", &students[i].marks);

        total = total + students[i].marks;
    }

    average = total / n;

    printf("\n--- Student Records ---\n");

    for (i = 0; i < n; i++){
        printf("\nRoll Number: %d", students[i].rollNumber);
        printf("\nMarks: %.2f\n", students[i].marks);
    }

    printf("\nAverage Marks: %.2f\n", average);

    free(students);

    return 0;
}