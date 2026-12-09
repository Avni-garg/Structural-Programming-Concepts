#include <stdio.h>
#include <string.h>
#include <ctype.h>
void reverse(char s[])
{
 int i, j = strlen(s) - 1;
 char t;
 for (i = 0; i < j; i++, j--)
 {
 t = s[i]; s[i] = s[j]; s[j] = t;
 }
}
void toUpperStr(char s[])
{
 int i;
 for (i = 0; s[i] != '\0'; i++)
 s[i] = toupper((unsigned char)s[i]);
}
int main()
{
 char s1[100], s2[100], s3[200];
 int choice, r;
 printf("Enter first string : ");
 scanf(" %99[^\n]", s1);
 printf("Enter second string : ");
 scanf(" %99[^\n]", s2);
 do
 {
 printf("\n=========== STRING MENU ===========\n");
 printf(" 1. Length (strlen) 2. Concatenate (strcat)\n");
 printf(" 3. Copy (strcpy) 4. Compare (strcmp)\n");
 printf(" 5. Reverse 6. Uppercase\n");
 printf(" 7. Exit\n");
 printf("Enter your choice: ");
 scanf("%d", &choice);
 switch (choice)
 {
 case 1:
 printf("Length of \"%s\" = %d\n", s1, (int)strlen(s1));
 break;
 case 2:
 strcpy(s3, s1);
 strcat(s3, s2);
 printf("Concatenated string = %s\n", s3);
 break;
 case 3:
 strcpy(s3, s1);
 printf("Copied string = %s\n", s3);
 break;
 case 4:
 r = strcmp(s1, s2);
 if (r == 0)
 printf("The strings are equal\n");
 else if (r < 0)
 printf("The strings are not equal (first is smaller)\n");
 else
 printf("The strings are not equal (first is greater)\n");
 break;
 case 5:
 strcpy(s3, s1);
 reverse(s3);
 printf("Reverse of \"%s\" = %s\n", s1, s3);
 break;
 case 6:
 strcpy(s3, s1);
 toUpperStr(s3);
 printf("Uppercase = %s\n", s3);
 break;
 case 7:
 printf("Exiting program...\n");
 break;
 default:
 printf("Invalid choice, try again\n");
 }
 } while (choice != 7);
 return 0;
}
