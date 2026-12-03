/* C Programming A Modern Approach
 * ex-17-11.c
 * 2026-04-28, 2026-12-02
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

int count_occurrences(const struct node *list, int n)
{
  int count = 0;

  while (list != NULL) {
    if (list->value == n) {
      count++;
    }
    list = list->next;
  }
  return count;
}

static struct node *prepend_list(struct node *list, int n)
{
  struct node *node = malloc(sizeof(*node));
  if (node == NULL) {
    fprintf(stderr, "Error: Cannot assign memory.\n");
    exit(EXIT_FAILURE);
  }

  node->value = n;
  node->next = list;
  return node;
}

static void free_list(struct node *list)
{
  struct node *node = list;

  while (list != NULL) {
    node = list->next;
    free(list);
    list = node;
  }
}

int main(void)
{
  struct node *list = NULL;
  int n = 3;

  list = prepend_list(list, 3);
  list = prepend_list(list, 2);
  list = prepend_list(list, 7);
  list = prepend_list(list, 3);
  list = prepend_list(list, 1);

  printf("%d appeared %d times.\n", n, count_occurrences(list, n));

  free_list(list);

  return 0;
}
