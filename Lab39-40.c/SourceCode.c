#include <stdio.h>
unsigned long long factorial(int n)
{
 unsigned long long f = 1;
 for (int i = 2; i <= n; i++)
 f *= i;
 return f;
}
int isPrime(int n)
{
 if (n < 2) return 0;
 for (int i = 2; i * i <= n; i++)
 if (n % i == 0) return 0;
 return 1;
}
void swapByValue(int x, int y) // call by value
{
 int t = x;
 x = y;
 y = t;
 printf(" Inside swapByValue : x = %d, y = %d\n", x, y);
}
void swapByRef(int *x, int *y) // call by reference
{
 int t = *x;
 *x = *y;
 *y = t;
}
int main()
{
 int n, a, b;
 printf("Enter a number (max 20): ");
 scanf("%d", &n);
 printf(" Factorial of %d = %llu\n", n, factorial(n));
 printf(" %d is %s\n", n, isPrime(n) ? "a prime number" : "not a prime number");
 printf("\nEnter two numbers to swap: ");
 scanf("%d %d", &a, &b);
 printf("Before swapping : a = %d, b = %d\n", a, b);
 swapByValue(a, b);
 printf("After swapByValue : a = %d, b = %d (unchanged)\n", a, b);
 swapByRef(&a, &b);
 printf("After swapByRef : a = %d, b = %d (swapped)\n", a, b);
 return 0;
}