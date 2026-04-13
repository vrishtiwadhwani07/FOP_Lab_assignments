#include <stdio.h>

int main() {
    float marks[5], total = 0, percentage;
    int i, pass = 1;

    printf("Enter marks for 5 courses (out of 100):\n");
    for (i = 0; i < 5; i++) {
        printf("Course %d: ", i + 1);
        scanf("%f", &marks[i]);
        
        if (marks[i] < 40) {
            pass = 0;
        }
        total += marks[i];
    }

    if (pass == 0) {
        printf("\nResult: FAIL (Scored less than 40 in one or more subjects)\n");
    } else {
        percentage = (total / 500) * 100;
        printf("\nTotal Marks: %.2f / 500", total);
        printf("\nAggregate Percentage: %.2f%%", percentage);
        printf("\nGrade: ");
        if (percentage >= 75) {
            printf("Distinction\n");
        } else if (percentage >= 60) {
            printf("First Division\n");
        } else if (percentage >= 50) {
            printf("Second Division\n");
        } else {
            printf("Third Division\n");
        }
    }

    return 0;
}
