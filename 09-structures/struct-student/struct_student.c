/**
 * C Program to Store Student Information Using Structure
 */

#include <stdio.h>
#include <string.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student s1;

    printf("Enter roll number: ");
    scanf("%d", &s1.rollNo);

    printf("Enter name: ");
    scanf(" %[^\n]", s1.name);

    printf("Enter marks: ");
    scanf("%f", &s1.marks);

    printf("\n--- Student Information ---\n");
    printf("Roll Number: %d\n", s1.rollNo);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);

    return 0;
}
