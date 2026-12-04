#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int choice, num_courses;
    double marks, max_marks, percentage, credits, grade_points, target_percentage;
    double total_credits, total_weighted_points, gpa;
    char grade_letter;

    while (1) {
        printf("\n--- Student GPA Calculator ---\n");
        printf("1. Calculate Single Subject Percentage & Grade\n");
        printf("2. Calculate Semester GPA (Credit-Weighted)\n");
        printf("3. Check Target Marks Needed for Desired Percentage\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 0) {
            printf("Terminated program.......\n");
            break;
        }

        switch (choice) {
            case 1:
                printf("Enter the Obtained Marks and Max Marks respectively:\n");
                scanf("%lf %lf", &marks, &max_marks);
                if (max_marks <= 0.0 || marks < 0.0 || marks > max_marks) {
                    printf("Error: Enter valid marks (0 to Max Marks).\n");
                } else {
                    percentage = (marks / max_marks) * 100.0;
                    if (percentage >= 85.0) {
                        grade_points = 4.0;
                        grade_letter = 'A';
                    } else if (percentage >= 80.0) {
                        grade_points = 3.67;
                        grade_letter = 'A';
                    } else if (percentage >= 75.0) {
                        grade_points = 3.33;
                        grade_letter = 'B';
                    } else if (percentage >= 70.0) {
                        grade_points = 3.0;
                        grade_letter = 'B';
                    } else if (percentage >= 60.0) {
                        grade_points = 2.3;
                        grade_letter = 'C';
                    } else if (percentage >= 50.0) {
                        grade_points = 2.0;
                        grade_letter = 'D';
                    } else {
                        grade_points = 0.0;
                        grade_letter = 'F';
                    }
                    printf("Percentage = %.2lf%%\n", percentage);
                    printf("Grade: %c\nGrade Point: %.2lf\n", grade_letter, grade_points);
                }
                break;

            case 2:
                printf("Enter Number of Courses:\n");
                scanf("%d", &num_courses);
                if (num_courses <= 0) {
                    printf("Error: Number of courses must be positive.\n");
                } else {
                    total_credits = 0.0;
                    total_weighted_points = 0.0;

                    for (int i = 1; i <= num_courses; i++) {
                        printf("Enter Grade Point and Credits for course %d:\n", i);
                        scanf("%lf %lf", &grade_points, &credits);
                        if (grade_points < 0.0 || grade_points > 4.0 || credits <= 0.0) {
                            printf("Error: Invalid grade points (0.0-4.0) or credits (greater than 0).\n");
                            total_credits = -1.0;
                            break;
                        }
                        total_weighted_points += (grade_points * credits);
                        total_credits += credits;
                    }

                    if (total_credits > 0.0) {
                        gpa = total_weighted_points / total_credits;
                        printf("Total Credits: %.2lf\n", total_credits);
                        printf("Semester GPA: %.2lf\n", gpa);
                    }
                }
                break;

            case 3:
                printf("Enter Max Marks and Target Percentage:\n");
                scanf("%lf %lf", &max_marks, &target_percentage);
                if (max_marks <= 0.0 || target_percentage < 0.0 || target_percentage > 100.0) {
                    printf("Error: Invalid total marks or target percentage.\n");
                } else {
                    marks = (target_percentage / 100.0) * max_marks;
                    printf("Required Marks: %.2lf out of %.2lf\n", marks, max_marks);
                }
                break;

            default:
                printf("Invalid Choice. TRY AGAIN....\n");
                break;
        }
    }

    return 0;
}