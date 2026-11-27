c
#include <stdio.h>

// Define structure for student details
struct Student {
    int roll_no;
    char name[50];
    int m1, m2, m3;
    int total;
    float percentage;
};

int main() {
    struct Student s[100];
    int n, i;

    // Input number of students
    printf("Enter the number of students: ");
    scanf("%d", &n);

    // Accept details for each student
    for (i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);
        printf("Enter Roll No: ");
        scanf("%d", &s[i].roll_no);
        printf("Enter Name: ");
        scanf("%s", s[i].name);
        printf("Enter marks of 3 subjects: ");
        scanf("%d %d %d", &s[i].m1, &s[i].m2, &s[i].m3);

        // Calculate total and percentage
        s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
        s[i].percentage = s[i].total / 3.0;
    }

    // Display output table
    printf("\n--------------------------------------------------------------------------\n");
    printf("Roll No\tName\t\tSubject: 1\tSubject: 2\tSubject: 3\tTotal\tPercentage\n");
    printf("--------------------------------------------------------------------------\n");

    for (i = 0; i < n; i++) {
        printf("%d\t%-10s\t%d\t\t%d\t\t%d\t\t%d\t%.2f\n",
               s[i].roll_no,
               s[i].name,
               s[i].m1,
               s[i].m2,
               s[i].m3,
               s[i].total,
               s[i].percentage);
    }

    return 0;
}
