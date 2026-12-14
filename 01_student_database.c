/*
Question 1: Student Database Using Array of Structures
Write a C program using an array of structures to store the roll number,
name, program, course, marks in three subjects, total and average of 3 students.
Accept/display records, search by roll number and sort by total marks (descending).
*/
#include <stdio.h>
#include <string.h>

#define N 3

struct Student {
    int roll;
    char name[50], program[20], course[20];
    float marks[3], total, average;
};

int main(void) {
    struct Student s[N], temp;
    int i, j, key, found = 0;

    for (i = 0; i < N; i++) {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Roll number: "); scanf("%d", &s[i].roll);
        printf("Name: "); scanf(" %49[^\n]", s[i].name);
        printf("Program: "); scanf(" %19s", s[i].program);
        printf("Course: "); scanf(" %19s", s[i].course);
        s[i].total = 0;
        for (j = 0; j < 3; j++) {
            printf("Marks in subject %d: ", j + 1);
            scanf("%f", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].average = s[i].total / 3.0f;
    }

    printf("\n--- Student Records ---\n");
    for (i = 0; i < N; i++)
        printf("Roll: %d | Name: %s | Program: %s | Course: %s | Total: %.2f | Average: %.2f\n",
               s[i].roll, s[i].name, s[i].program, s[i].course, s[i].total, s[i].average);

    printf("\nEnter roll number to search: ");
    scanf("%d", &key);
    for (i = 0; i < N; i++) {
        if (s[i].roll == key) {
            printf("Student found: %s, Total = %.2f, Average = %.2f\n",
                   s[i].name, s[i].total, s[i].average);
            found = 1;
            break;
        }
    }
    if (!found) printf("Student with roll number %d not found.\n", key);

    for (i = 0; i < N - 1; i++)
        for (j = 0; j < N - 1 - i; j++)
            if (s[j].total < s[j + 1].total) {
                temp = s[j]; s[j] = s[j + 1]; s[j + 1] = temp;
            }

    printf("\n--- Students Sorted by Total Marks (Descending) ---\n");
    for (i = 0; i < N; i++)
        printf("%d  %-15s Total = %.2f  Average = %.2f\n",
               s[i].roll, s[i].name, s[i].total, s[i].average);
    return 0;
}
