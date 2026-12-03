#include <stdio.h>

int main() {
    float m1, m2, m3, total, percentage;

    printf("STUDENT MARKS CALCULATOR\n");

    printf("Enter marks of 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3;

    printf("\nTotal Marks = %.2f", total);
    printf("\nPercentage = %.2f%%", percentage);

    if (percentage >= 90)
        printf("\nGrade: A");
    else if (percentage >= 75)
        printf("\nGrade: B");
    else if (percentage >= 50)
        printf("\nGrade: C");
    else
        printf("\nGrade: D");

    return 0;
}