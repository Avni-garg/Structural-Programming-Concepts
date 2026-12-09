#include <stdio.h>
struct Complex
{
 float real;
 float imag;
};
struct Complex add(struct Complex a, struct Complex b)
{
 struct Complex r;
 r.real = a.real + b.real;
 r.imag = a.imag + b.imag;
 return r;
}
void display(struct Complex c)
{
 if (c.imag >= 0)
 printf("%.1f + %.1fi", c.real, c.imag);
 else
 printf("%.1f - %.1fi", c.real, -c.imag);
}
int main()
{
 struct Complex c1, c2, sum;
 printf("Enter real and imaginary part of first number : ");
 scanf("%f %f", &c1.real, &c1.imag);
 printf("Enter real and imaginary part of second number : ");
 scanf("%f %f", &c2.real, &c2.imag);
 sum = add(c1, c2);
 printf("\n First number : "); display(c1);
 printf("\n Second number : "); display(c2);
 printf("\n --------------------------------\n");
 printf(" Sum : "); display(sum);
 printf("\n");
 return 0;
}
