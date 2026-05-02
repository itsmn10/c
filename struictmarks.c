#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int marks;
};

void sortStudents(struct Student students[], int n);

int main() {
    struct Student students[10];
    
    // Input details for 10 students
    for (int i = 0; i < 10; i++) {
        printf("Enter name and marks for student %d: ", i + 1);
        scanf("%s %d", students[i].name, &students[i].marks);
    }
    
    // Sort the students by marks in descending order
    sortStudents(students, 10);
    
    // Display the sorted list
    printf("\nSorted list of students by marks (descending):\n");
    for (int i = 0; i < 10; i++) {
        printf("%s %d\n", students[i].name, students[i].marks);
    }
    
    return 0;
}

void sortStudents(struct Student students[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (students[j].marks < students[j + 1].marks) {
                // Swap
                struct Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }
}