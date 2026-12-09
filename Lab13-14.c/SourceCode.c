#include <stdio.h>
#define TF(x) ((x) ? "True" : "False")
int main()
{
 int a = 12, b = 5, c, x = 10;
 printf("Given: a = %d, b = %d\n", a, b);
 
 printf("\n[1] ARITHMETIC OPERATORS\n");
 printf(" a + b = %d\n", a + b);
 printf(" a - b = %d\n", a - b);
 printf(" a * b = %d\n", a * b);
 printf(" a / b = %d (integer division)\n", a / b);
 printf(" a %% b = %d\n", a % b);

 printf("\n[2] RELATIONAL OPERATORS\n");
 printf(" a > b  : %d (%s)\n", a > b, TF(a > b));
 printf(" a < b  : %d (%s)\n", a < b, TF(a < b));
 printf(" a == b : %d (%s)\n", a == b, TF(a == b));
 printf(" a != b : %d (%s)\n", a != b, TF(a != b));
 
 printf("\n[3] LOGICAL OPERATORS\n");
 printf(" (a > b) && (b > 0) : %d (%s)\n", (a > b) && (b > 0), TF((a > b) && (b >
0)));
 printf(" (a < b) || (b > 0) : %d (%s)\n", (a < b) || (b > 0), TF((a < b) || (b >
0)));
 printf(" !(a > b)           : %d (%s)\n", !(a > b), TF(!(a > b)));

 printf("\n[4] ASSIGNMENT OPERATORS\n");
 c = a; printf("     c = a -> c = %d\n", c);
 c += b; printf("    c += b -> c = %d\n", c);
 c -= 3; printf("    c -= 3 -> c = %d\n", c);
 c *= 2; printf("    c *= 2 -> c = %d\n", c);
 c /= 4; printf("    c /= 4 -> c = %d\n", c);
 c %= 5; printf(" c %%= 5 -> c = %d\n", c);

 printf("\n[5] INCREMENT / DECREMENT (x = 10)\n");
 printf("     x++ (post-increment) gives %d\n", x++);
 printf("     x is now %d\n", x);
 printf("     ++x (pre-increment) gives %d\n", ++x);
 printf("     x-- (post-decrement) gives %d\n", x--);
 printf("     --x (pre-decrement) gives %d\n", --x);
 
 printf("\n[6] BITWISE OPERATORS (a = 12 = 1100, b = 5 = 0101)\n");
 printf("     a & b = %d\n", a & b);
 printf("     a | b = %d\n", a | b);
 printf("     a ^ b = %d\n", a ^ b);
 printf("    ~a = %d\n", ~a);
 printf("     a << 1 = %d\n", a << 1);
 printf("     a >> 1 = %d\n", a >> 1);
 return 0;
}