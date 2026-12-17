#include <stdio.h>
char calculateGrade(float percentage) {
    if (percentage >= 90) return 'A';
    else if (percentage >= 75) return 'B';
    else if (percentage >= 60) return 'C';
    else if (percentage >= 40) return 'D';
    else return 'F';
}

int main() {
    int n, i;
    float total = 0, percentage, highest = 0;

    printf("==========================================\n");
    printf("   STUDENT MARKS & PERFORMANCE ANALYZER   \n");
    printf("==========================================\n");

    printf("Enter the number of subjects: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of subjects!\n");
        return 1;
    }

    float marks[n];

    
    for (i = 0; i < n; i++) {
        printf("Enter marks for Subject %d (out of 100): ", i + 1);
        scanf("%f", &marks[i]);

        total += marks[i];

        if (marks[i] > highest) {
            highest = marks[i];
        }
    }

    percentage = total / n;
    char grade = calculateGrade(percentage);

    
    printf("\n------------------------------------------\n");
    printf("               FINAL REPORT               \n");
    printf("------------------------------------------\n");
    printf("Total Marks      : %.2f / %d\n", total, n * 100);
    printf("Percentage       : %.2f%%\n", percentage);
    printf("Highest Score    : %.2f\n", highest);
    printf("Overall Grade    : %c\n", grade);
    printf("Status           : %s\n", (grade != 'F') ? "PASS" : "FAIL");
    printf("==========================================\n");

    return 0;
}