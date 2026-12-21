#include <stdio.h>
#include <stdlib.h>

struct node {
  int data;
  struct node *left, *right;
};
struct node *root = NULL;
struct node* createTree() {
  struct node *newnode;
  int x;

  printf("Enter data (-1 for no node): ");
  scanf("%d", &x);

  if (x == -1)
  return NULL;

  newnode = malloc(sizeof(struct node));
  newnode->data = x;

  printf("Enter left child of %d:\n", x);
  newnode->left = createTree();

  printf("Enter right child of %d:\n", x);
  newnode->right = createTree();

  return newnode;
}
void preorder(struct node *root) {
  if (root != NULL) {

    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
  }
}

void inorder(struct node *root) {
  if (root != NULL) {
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
  }
}
void postorder(struct node *root) {
  if (root != NULL) {
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
  }
}

int main() {
  int ch;
  while (1) {
    printf("\n\n1. Create Binary Tree");
    printf("\n2. Preorder Traversal");
    printf("\n3. Inorder Traversal");
    printf("\n4. Postorder Traversal");
    printf("\n5. Exit");

    printf("\nEnter your choice: ");
    scanf("%d", &ch);

    switch (ch) {
      case 1:
      root = createTree();
      break;

      case 2:
      printf("Preorder: ");
      preorder(root);
      break;

      case 3:
      printf("Inorder: ");
      inorder(root);
      break;

      case 4:
      printf("Postorder: ");
      postorder(root);
      break;

      case 5:
      exit(0);

      default:
      printf("Invalid choice!");
    }
  }
  return 0;
}