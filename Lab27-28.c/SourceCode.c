#include <stdio.h>
int main()
{
 int n, i;
 unsigned long long a = 0, b = 1, next, sum = 0;
 printf("Enter number of terms: ");
 scanf("%d", &n);
 printf("\nFibonacci series (%d terms):\n\n", n);
 for (i = 1; i <= n; i++)
 {
 printf("%llu%s", a, (i < n) ? ", " : "");
 if (i % 8 == 0 && i < n)
 printf("\n");
 sum += a;
 next = a + b;
 a = b;
 b = next;
 }
 printf("\n\nSum of the series = %llu\n", sum);
 return 0;
}