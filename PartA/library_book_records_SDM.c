#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Book
{
  int id;
  char title[50], author[50], status[20];
  float price;
};
void create(struct Book **b, int *n)
{
  printf("Enter number of books: ");
  scanf("%d", n);
  *b = malloc(*n * sizeof(struct Book));
  for (int i = 0; i < *n; i++)
  {
    printf("\nBook %d ID, Title, Author,Price: ", i + 1);
    scanf("%d %[^\n] %[^\n] %f", &(*b)[i].id,(*b)[i].title, (*b)[i].author, &(*b)[i].price);
    strcpy((*b)[i].status, "Available");
  }
  printf("Books added successfully!\n");
}

void display(struct Book *b, int n)
{
  if (!n) { printf("No records!\n"); return;
  }
  printf("\nID \tTitle \t\tAuthor \t\tPrice \tStatus\n");
  for (int i = 0; i < n; i++)
  printf("%d \t%-15s \t%-15s \t%.2f \t%s \n",
  b[i].id, b[i].title, b[i].author, b[i].price, b[i].status);
}
void search(struct Book *b, int n)
{
  int id, found = 0;
  printf("Enter Book ID to search: ");
  scanf("%d", &id);
  for (int i = 0; i < n; i++)
  {
    if (b[i].id == id)
    {
      printf("Found: %s by %s | Price: %.2f | Status: %s\n",
      b[i].title, b[i].author, b[i].price, b[i].status);
      found = 1; break;
    }
  }
  if (!found) printf("Not found.\n");
}
void updateStatus(struct Book *b,int n,char *target, char*newStatus, char *msg)
{
  int id, found = 0;
  printf("Enter Book ID: ");
  scanf("%d", &id);
  for (int i = 0; i < n; i++)
  {
    if (b[i].id == id)
    {
      found = 1;
      if (strcmp(b[i].status, target) == 0)
      {
        strcpy(b[i].status, newStatus);
        printf("%s\n", msg);
      } else
      {
        printf("Action invalid.Current status: %s\n", b[i].status);
      }
      break;
    }
  }
  if (!found) printf("Not found.\n");
}

int main()
{
  struct Book *b = NULL;
  int n = 0, ch;
  while (1)
  {
    printf("\n1.Add 2.Display 3.Search 4.Issue 5.Return 6.Exit\nChoice: ");
    scanf("%d", &ch);
    switch (ch)
    {
      case 1: create(&b, &n); break;
      case 2: display(b, n); break;
      case 3: search(b, n); break;
      case 4: updateStatus(b, n, "Available","Issued", "Book issued!");
      break;
      case 5: updateStatus(b, n, "Issued", "Available", "Book returned!");
      break;
      case 6: free(b); exit(0);
      default: printf("Invalid choice!\n");
    }
  }
}