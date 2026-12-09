#include <stdio.h>
int main()
{
 int i, a = 0, b = 1, next, n, sum = 0;
 /* (a) First 10 Fibonacci numbers */
 printf("(a) First 10 Fibonacci numbers\n ");
 for (i = 1; i <= 10; i++)
 {
 printf("%d ", a);
 next = a + b;
 a = b;
 b = next;
 }
 /* (b) Sum of even numbers till N */
 printf("\n\n(b) Enter N: ");
 scanf("%d", &n);
 for (i = 2; i <= n; i += 2)
 sum += i;
 printf(" Sum of even numbers from 1 to %d = %d\n", n, sum);
 /* (c) break, continue and goto */
 printf("\n(c) Jump statements\n");
 printf(" continue + break : ");
 for (i = 1; i <= 20; i++)
 {
 if (i % 3 == 0) // skip multiples of 3
 continue;
 if (i == 11) // stop the loop at 11
 break;
 printf("%d ", i);
 }
 printf("\n goto countdown : ");
 i = 5;
countdown:
 if (i >= 1)
 {
 printf("%d ", i);
 i--;
 goto countdown;
 }
 printf("Lift off!\n");
    return 0;
}