#include <stdio.h>
int main()
{
 int i, j, n;
 printf("Enter number of rows: ");
 scanf("%d", &n);
 printf("\nPattern (a): Right-angled triangle\n");
 for (i = 1; i <= n; i++)
 {
 for (j = 1; j <= i; j++)
 printf("* ");
 printf("\n");
 }
 printf("\nPattern (b): Pyramid\n");
 for (i = 1; i <= n; i++)
 {
 for (j = 1; j <= n - i; j++)
 printf(" ");
 for (j = 1; j <= i; j++)
 printf("* ");
 printf("\n");
 }
 return 0;
}