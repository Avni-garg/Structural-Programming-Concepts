#include <stdio.h>
int isPrime(int n); // function prototype
int main()
{
 int low, high, i, count = 0;
 printf("Enter lower and upper limits: ");
 scanf("%d %d", &low, &high);
 printf("\nPrime numbers between %d and %d:\n\n", low, high);
 for (i = low; i <= high; i++)
 {
 if (isPrime(i))
 {
 printf("%5d", i);
 count++;
 if (count % 8 == 0)
 printf("\n");
 }
 }
 printf("\n\nTotal prime numbers found = %d\n", count);
 return 0;
}
int isPrime(int n)
{
 int i;
 if (n < 2)
 return 0;
 for (i = 2; i * i <= n; i++)
 if (n % i == 0)
 return 0;
 return 1;
}