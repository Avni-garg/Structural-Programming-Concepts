#include <stdio.h>
int main()
{
 int a[10][10], t[10][10], r, c, i, j;
 printf("Enter number of rows and columns: ");
 scanf("%d %d", &r, &c);
 printf("Enter %d elements: ", r * c);
 for (i = 0; i < r; i++)
 for (j = 0; j < c; j++)
 scanf("%d", &a[i][j]);
 for (i = 0; i < r; i++)
 for (j = 0; j < c; j++)
 t[j][i] = a[i][j];
 printf("\nOriginal matrix (%d x %d):\n", r, c);
 for (i = 0; i < r; i++)
 {
 for (j = 0; j < c; j++)
 printf("%4d", a[i][j]);
 printf("\n");
 }
 printf("\nTranspose of the matrix (%d x %d):\n", c, r);
 for (i = 0; i < c; i++)
 {
 for (j = 0; j < r; j++)
 printf("%4d", t[i][j]);
 printf("\n");
 }
 return 0;
}
