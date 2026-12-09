#include <stdio.h>
#define COLLEGE "Chitkara University"
int globalVar = 100; // global scope
int main()
{
 int student_age = 18; // snake_case naming
 float markAverage = 86.4; // camelCase naming
 char grade = 'A';
 const int MAX_MARKS = 100; // constant (UPPER_CASE naming)
 printf("---------- Variables & Constants ----------\n");
 printf("%-16s: %s\n", "College", COLLEGE);
 printf("%-16s: %d\n", "Age", student_age);
 printf("%-16s: %.1f out of %d\n", "Average marks", markAverage, MAX_MARKS);
 printf("%-16s: %c\n", "Grade", grade);
 printf("\n------------ Scope Demonstration ----------\n");
 printf("%-28s: %d\n", "Global variable", globalVar);
 {
 int student_age = 25; // local to this block, hides outer variable
 printf("%-28s: %d\n", "Inside block, student_age", student_age);
 }
 printf("%-28s: %d\n", "Outside block, student_age", student_age);
 return 0;
}