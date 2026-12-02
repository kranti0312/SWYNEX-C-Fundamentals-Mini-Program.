#include <stdio.h>

#define MAX_STUDENTS 100

/* Read and validate marks for each student. */
void inputMarks(float marks[], int count) {
    for (int i = 0; i < count; i++) {
        do {
            printf("Enter marks for Student %d (0-100): ", i + 1);
            if (scanf("%f", &marks[i]) != 1) {
                printf("Invalid input. Please enter a number.\n");
                int ch;
                while ((ch = getchar()) != '\n' && ch != EOF) { }
                marks[i] = -1;
                continue;
            }
            if (marks[i] < 0 || marks[i] > 100) {
                printf("Marks must be between 0 and 100. Try again.\n");
            }
        } while (marks[i] < 0 || marks[i] > 100);
    }
}

float calculateAverage(const float marks[], int count) {
    float total = 0.0f;
    for (int i = 0; i < count; i++) {
        total += marks[i];
    }
    return total / count;
}

float findHighest(const float marks[], int count) {
    float highest = marks[0];
    for (int i = 1; i < count; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
    }
    return highest;
}

float findLowest(const float marks[], int count) {
    float lowest = marks[0];
    for (int i = 1; i < count; i++) {
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }
    return lowest;
}

const char *getGrade(float average) {
    if (average >= 90) return "A+";
    else if (average >= 80) return "A";
    else if (average >= 70) return "B";
    else if (average >= 60) return "C";
    else if (average >= 50) return "D";
    else return "F";
}

void displayReport(const float marks[], int count) {
    float average = calculateAverage(marks, count);

    printf("\n========== STUDENT PERFORMANCE REPORT ==========\n");
    for (int i = 0; i < count; i++) {
        printf("Student %d: %.2f / 100\n", i + 1, marks[i]);
    }
    printf("-------------------------------------------------\n");
    printf("Average marks : %.2f\n", average);
    printf("Highest marks : %.2f\n", findHighest(marks, count));
    printf("Lowest marks  : %.2f\n", findLowest(marks, count));
    printf("Overall grade : %s\n", getGrade(average));
    printf("Result        : %s\n", average >= 40 ? "PASS" : "NEEDS IMPROVEMENT");
    printf("=================================================\n");
}

int main(void) {
    int studentCount;
    float marks[MAX_STUDENTS];
    char choice;

    printf("\n*** SWYNEX C FUNDAMENTALS MINI-PROGRAM ***\n");
    printf("Student Performance Analyzer\n\n");

    do {
        printf("Enter number of students (1-%d): ", MAX_STUDENTS);
        if (scanf("%d", &studentCount) != 1) {
            printf("Invalid input. Please enter a whole number.\n");
            return 1;
        }
        if (studentCount < 1 || studentCount > MAX_STUDENTS) {
            printf("Please enter a value between 1 and %d.\n", MAX_STUDENTS);
        }
    } while (studentCount < 1 || studentCount > MAX_STUDENTS);

    inputMarks(marks, studentCount);
    displayReport(marks, studentCount);

    printf("\nWould you like to analyze another group? (y/n): ");
    scanf(" %c", &choice);
    if (choice == 'y' || choice == 'Y') {
        printf("Please run the program again to start a new analysis.\n");
    } else {
        printf("Thank you for using the Student Performance Analyzer!\n");
    }

    return 0;
}
