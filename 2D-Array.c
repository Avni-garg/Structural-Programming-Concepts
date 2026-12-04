#include <stdio.h>
int main()
{
 int marks[5], i, j, total = 0, max, min, maxPos = 0, minPos = 0;
 int A[3][3], B[3][3], C[3][3];
 printf("Enter marks of 5 students: ");
 for (i = 0; i < 5; i++)
 scanf("%d", &marks[i]);
 max = min = marks[0];
 for (i = 0; i < 5; i++)
 {
 total += marks[i];
 if (marks[i] > max) { max = marks[i]; maxPos = i; }
 if (marks[i] < min) { min = marks[i]; minPos = i; }
 }
 printf("\n+-----------+---------+\n");
 printf("| Student | Marks |\n");
 printf("+-----------+---------+\n");
 for (i = 0; i < 5; i++)
 printf("| %-9d | %-7d |\n", i + 1, marks[i]);
 printf("+-----------+---------+\n");
 printf("Total   : %d\n", total);
 printf("Average : %.2f\n", total / 5.0);
 printf("Highest : %d (Student %d)\n", max, maxPos + 1);
 printf("Lowest  : %d (Student %d)\n", min, minPos + 1);
 printf("\nEnter elements of 3x3 matrix A: ");
 for (i = 0; i < 3; i++)
 for (j = 0; j < 3; j++)
 scanf("%d", &A[i][j]);
 printf("Enter elements of 3x3 matrix B: ");
 for (i = 0; i < 3; i++)
 for (j = 0; j < 3; j++)
 scanf("%d", &B[i][j]);
 printf("\nMatrix A + Matrix B =\n");
 for (i = 0; i < 3; i++)
 {
 for (j = 0; j < 3; j++)
 {
 C[i][j] = A[i][j] + B[i][j];
 printf("%5d", C[i][j]);
 }
 printf("\n");
 }
 return 0;
}
