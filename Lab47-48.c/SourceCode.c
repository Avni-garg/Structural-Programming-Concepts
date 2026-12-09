#include <stdio.h>
void show(const char *title, int m[3][3])
{
 int i, j;
 printf("\n%s\n", title);
 for (i = 0; i < 3; i++)
 {
 printf(" |");
 for (j = 0; j < 3; j++)
 printf("%5d", m[i][j]);
 printf(" |\n");
 }
}
int main()
{
 int A[3][3], B[3][3], C[3][3] = {0};
 int i, j, k;
 printf("Enter elements of 3x3 matrix A: ");
 for (i = 0; i < 3; i++)
 for (j = 0; j < 3; j++)
 scanf("%d", &A[i][j]);
 printf("Enter elements of 3x3 matrix B: ");
 for (i = 0; i < 3; i++)
 for (j = 0; j < 3; j++)
 scanf("%d", &B[i][j]);
 for (i = 0; i < 3; i++)
 for (j = 0; j < 3; j++)
 for (k = 0; k < 3; k++)
 C[i][j] += A[i][k] * B[k][j];
 show("Matrix A :", A);
 show("Matrix B :", B);
 show("Product A x B :", C);
 return 0;
}
