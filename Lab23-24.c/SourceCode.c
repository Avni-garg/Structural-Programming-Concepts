#include <stdio.h>
#include <math.h>
int main()
{
 int num, temp, digit, n, sum, first, k;
 for (k = 1; k <= 3; k++)
 {
 n = 0; sum = 0; first = 1;
 printf("Enter number %d: ", k);
 scanf("%d", &num);
 for (temp = num; temp != 0; temp /= 10) // count the digits
 n++;
 printf(" ");
 for (temp = num; temp != 0; temp /= 10)
 {
 digit = temp % 10;
 sum += (int)round(pow(digit, n));
 printf("%s%d^%d", first ? "" : " + ", digit, n);
 first = 0;
 }
 printf(" = %d\n", sum);
 if (sum == num)
 printf(" RESULT: %d is an Armstrong number.\n\n", num);
 else
 printf(" RESULT: %d is NOT an Armstrong number.\n\n", num);
}
return 0;
}