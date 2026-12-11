#include <stdio.h>

struct Student {
    char name[20];
    int marks[5];
};

char getGrade(int avg) {
    if(avg >= 90) return 'A';
    else if(avg >= 75) return 'B';
    else if(avg >= 50) return 'C';
    else return 'F';
}

int main() {
    struct Student s;
    int i, total = 0, avg;
    FILE *fp;
    printf("Enter name: ");
    scanf("%s", s.name);
    printf("Enter 5 subject marks:\n");
    for(i = 0; i < 5; i++) {
        scanf("%d", &s.marks[i]);
        total = total + s.marks[i];
    }
    avg = total / 5;
    printf("\n--- REPORT CARD ---\n");
    printf("Name = %s\n", s.name);
    printf("Total = %d\n", total);
    printf("Average = %d\n", avg);
    printf("Grade = %c\n", getGrade(avg));
    fp = fopen("report.txt", "w");
    fprintf(fp, "Name = %s\nTotal = %d\nAverage = %d\nGrade = %c", s.name, total, avg, getGrade(avg));
    fclose(fp);
    printf("Report saved to file!");
    return 0;
}