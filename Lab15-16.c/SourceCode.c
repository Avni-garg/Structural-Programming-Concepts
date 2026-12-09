#include <stdio.h>
int main()
{
 int a, b, c, max, min;
 printf("Enter three numbers: ");
 scanf("%d %d %d", &a, &b, &c);

 max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
 min = (a < b) ? ((a < c) ? a : c) : ((b < c) ? b : c);
 printf("\nMaximum of %d, %d and %d = %d\n", a, b, c, max);
 printf("Minimum of %d, %d and %d = %d\n", a, b, c, min);
 
 printf("\n------------- Type Casting -------------\n");
 int i = 17, j = 5;
 float f = 7.89;
 char ch = 'A';

 printf("i / j (no cast)  = %d\n", i / j);
 printf("(float)i / j     = %.2f\n", (float)i / j);
 printf("(int)f where f   = 7.89 = %d\n", (int)f);
 printf("(int)ch where ch = 'A' = %d\n", (int)ch);
 printf("(char)(ch + 2)   = %c\n", (char)(ch + 2));
 printf("(char)100        = %c\n", (char)100);
 return 0;
}