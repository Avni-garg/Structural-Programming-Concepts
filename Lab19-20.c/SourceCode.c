#include <stdio.h>
int main()
{
 int marks[5], i;
 char grade[5];
 const char *remark;
 for (i = 0; i < 5; i++)
 {
 printf("Enter marks of student %d (0-100): ", i + 1);
 scanf("%d", &marks[i]);
 if (marks[i] > 100 || marks[i] < 0) grade[i] = 'X';
 else if (marks[i] >= 90) grade[i] = 'A';
 else if (marks[i] >= 80) grade[i] = 'B';
 else if (marks[i] >= 70) grade[i] = 'C';
 else if (marks[i] >= 60) grade[i] = 'D';
 else if (marks[i] >= 40) grade[i] = 'E';
 else grade[i] = 'F';
 }
 printf("\n+---------+-------+-------+-----------------------+\n");
 printf("| Student | Marks | Grade | Remarks |\n");
 printf("+---------+-------+-------+-----------------------+\n");
 for (i = 0; i < 5; i++)
 {
 switch (grade[i])
 {
 case 'A': remark = "Outstanding"; break;
 case 'B': remark = "Excellent"; break;
 case 'C': remark = "Very Good"; break;
 case 'D': remark = "Good"; break;
 case 'E': remark = "Satisfactory"; break;
 case 'F': remark = "Fail, try again"; break;
 default: remark = "Invalid marks entered";
 }
 printf("| %-7d | %-5d | %c | %-21s |\n",
 i + 1, marks[i], grade[i], remark);
 }
 printf("+---------+-------+-------+-----------------------+\n");
 return 0;
}