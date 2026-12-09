#include <stdio.h>
int main()
{
 int arr[50], counted[50] = {0};
 int n, i, j, count, found = 0;
 printf("Enter number of elements: ");
 scanf("%d", &n);
 printf("Enter %d elements: ", n);
 for (i = 0; i < n; i++)
 scanf("%d", &arr[i]);
 printf("\nDuplicate elements found:\n");
 printf("+---------+-------------+\n");
 printf("| Element | Occurrences |\n");
 printf("+---------+-------------+\n");
 for (i = 0; i < n; i++)
 {
 if (counted[i]) // already reported earlier
 continue;
 count = 1;
 for (j = i + 1; j < n; j++)
 {
 if (arr[i] == arr[j])
 {
 count++;
 counted[j] = 1;
 }
 }
 if (count > 1)
 {
 printf("| %-7d | %-11d |\n", arr[i], count);
 found = 1;
 }
 }
 printf("+---------+-------------+\n");
 if (!found)
 printf("No duplicates found.\n");
 return 0;
}
