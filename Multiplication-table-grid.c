#include <stdio.h>
int main()
{
 int i, j;
 printf(" MULTIPLICATION GRID (6 x 6)\n\n");
 printf(" x |");
 for (j = 1; j <= 6; j++)
 printf("%4d", j);
 printf("\n----+------------------------\n");
for (i = 1; i <= 6; i++)
 {
 printf("%3d |", i);
 for (j = 1; j <= 6; j++)
 printf("%4d", i * j);
 printf("\n");
 }
 return 0;
}