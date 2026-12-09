#include <stdio.h>
struct Employee
{
 int id;
 char name[20]; // array within structure
 float salary[3]; // array within structure (last 3 months)
};
int main()
{
 struct Employee emp[5]; // array of structure
 int i, j, best = 0;
 float total[5];
 for (i = 0; i < 5; i++)
 {
 printf("Employee %d - enter id, name and 3 salaries: ", i + 1);
 scanf("%d %19s", &emp[i].id, emp[i].name);
 total[i] = 0;
 for (j = 0; j < 3; j++)
 {
 scanf("%f", &emp[i].salary[j]);
 total[i] += emp[i].salary[j];
 }
 if (total[i] > total[best])
 best = i;
 }
 printf("\n+------+------------+----------+----------+----------+----------+\n");
 printf("| ID | Name | Month 1 | Month 2 | Month 3 | Total |\n");
 printf("+------+------------+----------+----------+----------+----------+\n");
 for (i = 0; i < 5; i++)
 {
 printf("| %-4d | %-10s |", emp[i].id, emp[i].name);
 for (j = 0; j < 3; j++)
 printf(" %-8.0f |", emp[i].salary[j]);
 printf(" %-8.0f |\n", total[i]);
 }
 printf("+------+------------+----------+----------+----------+----------+\n");
 printf("Highest earner : %s (Total = %.0f)\n", emp[best].name, total[best]);
 return 0;
}