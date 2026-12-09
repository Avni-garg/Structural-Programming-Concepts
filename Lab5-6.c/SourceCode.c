#include <stdio.h>
#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))
#define AREA(r) (PI * (r) * (r))
#define LARGER(a, b) ((a) > (b) ? (a) : (b))
int main()
{
 int r = 5, p = 42, q = 17;
 printf("+--------------------+------------------+\n");
 printf("| Macro              | Value |\n");
 printf("+--------------------+------------------+\n");
 printf("| PI                 | %-16.5f |\n", PI);
 printf("| MAX                | %-16d |\n", MAX);
 printf("| SQUARE(5)          | %-16d |\n", SQUARE(r));
 printf("| AREA(5)            | %-16.2f |\n", AREA(r));
 printf("| LARGER(42, 17)     | %-16d |\n", LARGER(p, q));
 printf("+--------------------+------------------+\n");
 // printf("This line is a comment and will not execute\n");
 /* printf("This block comment is also ignored\n"); */
 printf("\nComments have no effect on the output.\n");
 return 0;
}