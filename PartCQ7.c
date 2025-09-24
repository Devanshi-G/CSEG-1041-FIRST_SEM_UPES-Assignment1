/*To write a program to assume a class of 5 students, each having marks in 3 subjects. Store the marks in a
2D array where each row represents a student and each column represents a subject.
Perform the following:
(a) Calculate the total and average marks of each student. [4 Marks]
(b) Find the highest scorer (student with maximum total marks). [3 Marks]
(c) Find the subject in which the class performed worst (lowest average marks). [4
Marks]
(d) Use sizeof() operator to display the total memory consumed by the array. [4
Marks]*/

#include <stdio.h>

#define NUM_STUDENTS 5
#define NUM_SUBJECTS 3

int main() {
    int scores[NUM_STUDENTS][NUM_SUBJECTS];
    int sumPerStudent[NUM_STUDENTS];
    float avgPerStudent[NUM_STUDENTS];

    // Input section
    printf("Enter marks (out of 100) for %d students in %d subjects:\n", NUM_STUDENTS, NUM_SUBJECTS);
    for (int s = 0; s < NUM_STUDENTS; s++) {
        printf("Student %d:\n", s + 1);
        for (int sub = 0; sub < NUM_SUBJECTS; sub++) {
            printf("  Subject %d: ", sub + 1);
            scanf("%d", &scores[s][sub]);
        }
    }

    // (a) Total and Average per student
    printf("\n(a) Total and Average Marks per Student:\n");
    for (int s = 0; s < NUM_STUDENTS; s++) {
        sumPerStudent[s] = 0;
        for (int sub = 0; sub < NUM_SUBJECTS; sub++) {
            sumPerStudent[s] += scores[s][sub];
        }
        avgPerStudent[s] = (float)sumPerStudent[s] / NUM_SUBJECTS;
        printf("Student %d - Total: %d, Average: %.2f\n", s + 1, sumPerStudent[s], avgPerStudent[s]);
    }

    // (b) Highest total scorer
    int topScorer = 0;
    for (int s = 1; s < NUM_STUDENTS; s++) {
        if (sumPerStudent[s] > sumPerStudent[topScorer]) {
            topScorer = s;
        }
    }
    printf("\n(b) Highest Scorer: Student %d with total marks = %d\n", topScorer + 1, sumPerStudent[topScorer]);

    // (c) Subject with lowest average
    int subjectSums[NUM_SUBJECTS] = {0};
    float subjectAverages[NUM_SUBJECTS];

    for (int sub = 0; sub < NUM_SUBJECTS; sub++) {
        for (int s = 0; s < NUM_STUDENTS; s++) {
            subjectSums[sub] += scores[s][sub];
        }
        subjectAverages[sub] = (float)subjectSums[sub] / NUM_STUDENTS;
    }

    int weakestSubject = 0;
    for (int sub = 1; sub < NUM_SUBJECTS; sub++) {
        if (subjectAverages[sub] < subjectAverages[weakestSubject]) {
            weakestSubject = sub;
        }
    }

    printf("\n(c) Lowest Scoring Subject: Subject %d with average %.2f marks.\n", weakestSubject + 1, subjectAverages[weakestSubject]);

    // (d) Memory usage
    printf("\n(d) Memory used by marks array: %lu bytes\n", sizeof(scores));

    return 0;
}