#include <stdio.h>
int main()
{
 int n, i = 1, sum = 0;
 printf("Enter the value of n: ");
 scanf("%d", &n);
 printf("\n");
 while (i <= n)
 {
 sum = sum + i;
 printf("%d%s", i, (i < n) ? " + " : "");
 i++;
 }
 printf(" = %d\n", sum);
 printf("\nSum of first %d natural numbers = %d\n", n, sum);
 printf("Check using formula n(n+1)/2 = %d\n", n * (n + 1) / 2);
 return 0;
}