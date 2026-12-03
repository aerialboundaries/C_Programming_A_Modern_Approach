/* C Programming A Modern Approach
 * ex-17-11.c
 * 2026-04-28
 *
 * Write the following function:
 * int count_occurrences (struct node *list, int n) ;
 * The list parameter points to a linked list; the function should return the
 * number of times that n appears in this list. Assume that the node structure
 * is the one defined in Section 17.5.
 *
 * struct node {
 *   int value;
 *   struct node *next;
 * };
 *
 */

#include <stdio.h>
#include <stdlib.h>

struct node {
  int value;
  struct node *next;
};

int count_occurrences(struct node *list, int n)
{
  int count = 0;

  while (list != NULL) {
    if (list->value == n)
      count++;
    list = list->next;
  }

  return count;
}

int main(void)
{
  struct node *list = NULL;
  list = malloc(sizeof(struct node));
  if (list == NULL) {
    fprintf(stderr, "Error: cannot asign memory.\n");
    exit(EXIT_FAILURE);
  }

  int n = 3, count;
  count = count_occurrences(list, n);

  printf("%d appeared %d times.\n", n, count);

  free(list);

  return 0;
}
