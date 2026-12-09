#include <stdio.h>
#include <ctype.h>
int main()
{
 char ch;
 int num, i;
 printf("--- (i) Vowel or consonant ---\n");
 for (i = 1; i <= 3; i++)
 {
 printf("Enter character %d: ", i);
 scanf(" %c", &ch);
 switch (tolower(ch))
 {
 case 'a': case 'e': case 'i': case 'o': case 'u':
 printf(" '%c' is a VOWEL\n", ch);
 break;
 default:
 if (isalpha(ch))
 printf("  '%c' is a CONSONANT\n", ch);
 else
 printf("  '%c' is not an alphabet\n", ch);
 }
 }
 printf("\n--- (ii) Positive, negative or zero ---\n");
 for (i = 1; i <= 3; i++)
 {
 printf("Enter number %d: ", i);
 scanf("%d", &num);
 switch ((num > 0) - (num < 0))
 {
 case 1: printf("  %d is POSITIVE\n", num); break;
 case -1: printf("  %d is NEGATIVE\n", num); break;
 case 0: printf("  The number is ZERO\n"); break;
 }
}
return 0;
}