#include <stdio.h>

int main() {
    int students, subjects;
    printf("Students: ");
    scanf("%d", &students);
    printf("Subjects: ");
    scanf("%d", &subjects);

    int marks[students][subjects];
    for (int i = 0; i < students; i++) {
        printf("Student %d: ", i + 1);
        for (int j = 0; j < subjects; j++) {
            scanf("%d", &marks[i][j]);
        }
    }

    int top_student = 1, highest_total = -1;
    for (int i = 0; i < students; i++) {
        int s_total = 0;
        for (int j = 0; j < subjects; j++) {
            s_total += marks[i][j];
        }
        float s_avg = (float)s_total / subjects;
        printf("Student %d Total = %d, Average = %.2f\n", i + 1, s_total, s_avg);
        if (s_total > highest_total) {
            highest_total = s_total;
            top_student = i + 1;
        }
    }

    int best_subject = 1;
    float highest_sub_avg = -1.0f;
    for (int j = 0; j < subjects; j++) {
        int sub_total = 0;
        for (int i = 0; i < students; i++) {
            sub_total += marks[i][j];
        }
        float sub_avg = (float)sub_total / students;
        printf("Subject %d Total = %d, Average = %.2f\n", j + 1, sub_total, sub_avg);
        if (sub_avg > highest_sub_avg) {
            highest_sub_avg = sub_avg;
            best_subject = j + 1;
        }
    }

    printf("Topper = Student %d\n", top_student);
    printf("Highest Class Average Subject = Subject %d\n", best_subject);

    return 0;
}
