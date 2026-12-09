#include <stdio.h>
#include <limits.h>
#include <float.h>
int main()
{
 int a = 47, b = 8;
 printf("%-20s | %s\n", "Data type", "Size");
 printf("---------------------+-------------\n");
 printf("%-20s | %d byte(s)\n", "char", (int)sizeof(char));
 printf("%-20s | %d byte(s)\n", "short int", (int)sizeof(short int));
 printf("%-20s | %d byte(s)\n", "int", (int)sizeof(int));
 printf("%-20s | %d byte(s)\n", "unsigned int", (int)sizeof(unsigned int));
 printf("%-20s | %d byte(s)\n", "long int", (int)sizeof(long int));
 printf("%-20s | %d byte(s)\n", "long long int", (int)sizeof(long long int));
 printf("%-20s | %d byte(s)\n", "float", (int)sizeof(float));
 printf("%-20s | %d byte(s)\n", "double", (int)sizeof(double));
 printf("%-20s | %d byte(s)\n", "long double", (int)sizeof(long double));
 printf("\nRanges of some types\n");
 printf("signed char : %d to %d\n", SCHAR_MIN, SCHAR_MAX);
 printf("unsigned char : 0 to %d\n", UCHAR_MAX);
 printf("short int : %d to %d\n", SHRT_MIN, SHRT_MAX);
 printf("int : %d to %d\n", INT_MIN, INT_MAX);
 printf("unsigned int : 0 to %u\n", UINT_MAX);
 printf("\nArithmetic operations on a = %d, b = %d\n", a, b);
 printf("a + b = %d\n", a + b);
 printf("a - b = %d\n", a - b);
 printf("a * b = %d\n", a * b);
 printf("a / b = %d (integer division)\n", a / b);
 printf("a %% b = %d\n", a % b);
 printf("a / b = %.3f (float division)\n", (float)a / b);
 return 0;
}