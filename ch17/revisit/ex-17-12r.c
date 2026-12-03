/* C Programming A Modern Approach
 * ex-17-12.c
 * 2026-04-28
 *
 * Write the following function:
 * struct node *find_last (struct node *list, int n) ;
 * The list parameter points to a linked list. The function should return a
 * pointer to the last node that contains n; it should return NULL if n doesn't
 * appear in the list. Assume that the node structure is the one defined in
 * Section 17.5.
 */

#include <stdio.h>
#include <stdlib.h>

struct node {
  int value;
  struct node *next;
};

static struct node *prepend_node(struct node *list, int value)
{
  struct node *node = malloc(sizeof(*node));
  if (node == NULL) {
    fprintf(stderr, "Error: Cannot asign memory.\n");
    exit(EXIT_FAILURE);
  }
  node->value = value;
  node->next = list;
  return node;
}

static void free_list(struct node *list)
{
  while (list != NULL) {
    struct node *next = list->next;
    free(list);
    list = next;
  }
}

struct node *find_last(struct node *list, int n)
{
  struct node *last = NULL;

  while (list != NULL) {
    if (list->value == n) {
      last = list;
    }
    list = list->next;
  }
  return last;
}

int main(void)
{
  struct node *list = NULL;
  list = prepend_node(list, 3);
  list = prepend_node(list, 7);
  list = prepend_node(list, 3);
  list = prepend_node(list, 2);

  int n = 3;

  struct node *found = find_last(list, n);

  if (found != NULL) {
    printf("Pointer of the last %d is : %p (value: %d)\n", n, (void *)found,
           found->value);
  } else {
    printf("%d was not found in the list.\n", n);
  }

  free_list(list);

  return 0;
}
