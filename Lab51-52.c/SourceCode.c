#include <stdio.h>
struct Student
{
 int roll;
 char name[30];
 float marks;
};
char getGrade(float m)
{
 if (m >= 90) return 'A';
 if (m >= 80) return 'B';
 if (m >= 70) return 'C';
 if (m >= 60) return 'D';
 return 'F';
}
int main()
{
 struct Student s[3];
 int i, top = 0;
 float sum = 0;
 for (i = 0; i < 3; i++)
 {
 printf("Student %d - enter roll no, name and marks: ", i + 1);
 scanf("%d %29s %f", &s[i].roll, s[i].name, &s[i].marks);
 sum += s[i].marks;
 if (s[i].marks > s[top].marks)
 top = i;
 }
 printf("\n+---------+-----------------+---------+-------+\n");
 printf("| Roll No | Name | Marks | Grade |\n");
 printf("+---------+-----------------+---------+-------+\n");
 for (i = 0; i < 3; i++)
 printf("| %-7d | %-15s | %-7.2f | %c |\n",
 s[i].roll, s[i].name, s[i].marks, getGrade(s[i].marks));
 printf("+---------+-----------------+---------+-------+\n");
 printf("Class average : %.2f\n", sum / 3);
 printf("Topper        : %s (Roll No %d)\n", s[top].name, s[top].roll);
 return 0;
}