#include <stdio.h>
#include <string.h>  // Kept for potential future use, but not strictly necessary here

struct Student {
    char name[50];
    int marks;
};

void sortStudents(struct Student students[], int n);

int main() {
    int n;
    printf("Enter the number of students (max 100): ");
    scanf("%d", &n);
    
    if (n > 100 || n <= 0) {
        printf("Invalid number of students. Please enter a value between 1 and 100.\n");
        return 1;
    }
    
    struct Student students[100];  // Fixed-size array
    
    // Input details for n students
    for (int i = 0; i < n; i++) {
        printf("Enter name and marks for student %d: ", i + 1);
        scanf("%s %d", students[i].name, &students[i].marks);
    }
    
    // Sort the students by marks in descending order
    sortStudents(students, n);
    
    // Display the sorted list
    printf("\nSorted list of students by marks (descending):\n");
    for (int i = 0; i < n; i++) {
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
