#include <stdio.h>
#include <math.h>
int main()
{
 double u, a, t, V, S, b, c, T, p, H;
 printf("(i) & (ii) Enter u, a and t : ");
 scanf("%lf %lf %lf", &u, &a, &t);
 V = u + a * t;
 S = u * t + 0.5 * a * t * t;
 printf(" V = u + at = %.2f\n", V);
 printf(" S = ut + (1/2)at^2 = %.2f\n", S);
 printf("\n(iii) Enter a, b and c : ");
 scanf("%lf %lf %lf", &a, &b, &c);
 T = 2 * a + sqrt(b) + 9 * c;
 printf(" T = 2a + sqrt(b) + 9c = %.2f\n", T);
 printf("\n(iv) Enter b and p : ");
 scanf("%lf %lf", &b, &p);
 H = sqrt(pow(b, 2) + pow(p, 2));
 printf(" H = sqrt(b^2 + p^2) = %.2f\n", H);
 return 0;
}