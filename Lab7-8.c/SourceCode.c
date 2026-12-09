#include <stdio.h>
int main()
{
 char name[50];
 int age;
 float m1, m2, m3, total, avg;
 char pct[20];
 printf("Enter name : ");
 scanf(" %49[^\n]", name);
 printf("Enter age : ");
 scanf("%d", &age);
 printf("Enter marks in three subjects (out of 100): ");
 scanf("%f %f %f", &m1, &m2, &m3);
 total = m1 + m2 + m3;
 avg = total / 3;
 sprintf(pct, "%.2f%%", total / 300 * 100);
 printf("\n+--------------------------------------+\n");
 printf("|   STUDENT DETAILS |\n");
 printf("+--------------------------------------+\n");
 printf("| Name       : %-23s |\n", name);
 printf("| Age        : %-23d |\n", age);
 printf("| Subject 1  : %-23.2f |\n", m1);
 printf("| Subject 2  : %-23.2f |\n", m2);
 printf("| Subject 3  : %-23.2f |\n", m3);
 printf("| Total      : %-23.2f |\n", total);
 printf("| Average    : %-23.2f |\n", avg);
 printf("| Percentage : %-23s |\n", pct);
 printf("+--------------------------------------+\n");
 return 0;
}