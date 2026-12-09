#include <stdio.h>
struct Distance
{
 int feet;
 float inch;
};
int main()
{
 struct Distance d1, d2, sum;
 printf("Enter feet and inches of first distance : ");
 scanf("%d %f", &d1.feet, &d1.inch);
 printf("Enter feet and inches of second distance : ");
 scanf("%d %f", &d2.feet, &d2.inch);
 sum.feet = d1.feet + d2.feet;
 sum.inch = d1.inch + d2.inch;
 while (sum.inch >= 12.0) // 12 inches = 1 foot
 {
 sum.inch -= 12.0;
 sum.feet++;
 }
 printf("\n %2d ft %4.1f in\n", d1.feet, d1.inch);
 printf(" + %2d ft %4.1f in\n", d2.feet, d2.inch);
 printf(" -----------------\n");
 printf(" = %2d ft %4.1f in\n", sum.feet, sum.inch);
 return 0;
}