#include <stdio.h>
int main()
{
 int num, temp, digit, count = 0;
 long rev = 0;
 printf("Enter a number: ");
 scanf("%d", &num);
 temp = (num < 0) ? -num : num; // work with the absolute value
 while (temp != 0)
 {
 digit = temp % 10;
 rev = rev * 10 + digit;
 count++;
 temp = temp / 10;
 }
 printf("\n+-----------------------+------------+\n");
 printf("| Number entered        | %-10d |\n", num);
 printf("| Number of digits   | %-10d |\n", count);
 printf("| Reverse of the number | %-10ld |\n", rev);
 printf("+-----------------------+------------+\n");
 if (rev == (num < 0 ? -num : num))
 printf("%d is also a palindrome.\n", num);
 return 0;
}