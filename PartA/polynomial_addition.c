#include <stdio.h>
#include <stdlib.h>
struct node {
  int c, p;
  struct node *next;
};
struct node *read() {
  struct node *h, *t, *n;
  int i, size;
  h = malloc(sizeof(struct node));
  h->next = h;
  t = h;
  printf("Enter number of terms: ");
  scanf("%d", &size);
  for (i = 0; i < size; i++) {
    n = malloc(sizeof(struct node));
    scanf("%d%d", &n->c, &n->p);
    t->next = n;
    n->next = h;
    t = n;
  }
  return h;
}
void display(struct node *h) {
  struct node *t = h->next;
  while (t != h) {
    printf("%dx^%d ", t->c, t->p);
    t = t->next;
  }
  printf("\n");
}

int main() {
  struct node *a, *b, *s, *x, *y, *t, *n;
  printf("POLY1 (coefficient power):\n");
  a = read();
  printf("POLY2 (coefficient power):\n");
  b = read();
  s = t = malloc(sizeof(struct node));
  s->next = s;
  x = a->next;
  y = b->next;

  while (x != a && y != b) {
    n = malloc(sizeof(struct node));
    if (x->p == y->p) {
      n->c = x->c + y->c;
      n->p = x->p;
      x = x->next; y = y->next;
    } else if (x->p > y->p) {
      n->c = x->c; n->p = x->p;
      x = x->next;
    } else {
      n->c = y->c; n->p = y->p;
      y = y->next;
    }
    t->next = n; n->next = s; t = n;
  }

  while (x != a || y != b) {
    n = malloc(sizeof(struct node));
    if (x != a) {
      n->c = x->c; n->p = x->p; x = x->next;
    } else {
      n->c = y->c; n->p = y->p; y = y->next;
    }
    t->next = n; n->next = s; t = n;
  }
  printf("POLY1: "); display(a);
  printf("POLY2: "); display(b);
  printf("SUM: "); display(s);
  return 0;
}
