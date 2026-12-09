#include <stdio.h>
extern int globalCount; // declaration (defined at the end of file)
void counter(int call)
{
 auto int a = 0; // re-created and re-initialised on every call
 static int s = 0; // initialised once, keeps its value
 a++;
 s++;
 printf("| %-6d | %-9d | %-11d |\n", call, a, s);
}
int main()
{
 register int i; // request to keep the variable in a CPU register
 static int notInitialised; // static variables are 0 by default
 printf("Default value of an uninitialised static variable = %d\n\n",
 notInitialised);
 printf("+--------+-----------+-------------+\n");
 printf("| Call | auto a | static s |\n");
 printf("+--------+-----------+-------------+\n");
 for (i = 1; i <= 5; i++)
 counter(i);
 printf("+--------+-----------+-------------+\n");
 printf("\nextern variable globalCount (before) = %d\n", globalCount);
 globalCount += 5;
 printf("extern variable globalCount (after) = %d\n", globalCount);
 return 0;
}
int globalCount = 10; // definition