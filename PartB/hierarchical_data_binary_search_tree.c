#include <stdio.h>
#include <stdlib.h>

struct node
{
  int key;
  struct node *left, *right;
};

struct node* insert(struct node *root, int key)
{
  if (root == NULL)
  {
    root = malloc(sizeof(struct node));
    root->key = key;
    root->left = root->right = NULL;
  }
  else if (key < root->key)
  root->left = insert(root->left, key);
  else if (key > root->key)
  root->right = insert(root->right, key);
  return root;
}

void display(struct node *root)
{
  if (root != NULL)
  {
    display(root->left);
    printf("%d ", root->key);
    display(root->right);
  }
}

int search(struct node *root, int key)
{
  if (root == NULL)
  return 0;

  if (root->key == key)
  return 1;
  if (key < root->key)
  return search(root->left, key);
  else
  return search(root->right, key);
}

int main()
{
  struct node *root = NULL;
  int n, key, i, choice;

  printf("Enter number of keys: ");
  scanf("%d", &n);

  for (i = 0; i < n; i++)
  {
    printf("Enter key: ");
    scanf("%d", &key);
    root = insert(root, key);
  }

  printf("\nInorder Traversal: ");
  display(root);
  printf("\nEnter key to search: ");
  scanf("%d", &key);

  if (search(root, key))
  printf("Key Found");
  else
  printf("Key Not Found");
  return 0;
}