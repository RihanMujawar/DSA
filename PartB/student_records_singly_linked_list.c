#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Student
{
  char usn[20], name[30], dept[20];
  int sem;
  struct Student *next;
};
struct Student *head = NULL;
void create()
{
  struct Student *newnode, *temp;
  newnode = (struct Student *)malloc(sizeof(struct Student));

  printf("Enter USN: ");
  scanf("%s", newnode->usn);
  printf("Enter Name: ");
  scanf("%s", newnode->name);
  printf("Enter Semester: ");
  scanf("%d", &newnode->sem);
  printf("Enter Department: ");
  scanf("%s", newnode->dept);

  newnode->next = NULL;
  if (head == NULL)
  head = newnode;

  else
  {
    temp = head;
    while (temp->next != NULL)
    temp = temp->next;
    temp->next = newnode;
  }
}
void display()
{
  struct Student *temp = head;
  if (head == NULL)
  {
    printf("List is empty\n");
    return;
  }
  while (temp != NULL)
  {
    printf("%s %s %d %s\n",
    temp->usn, temp->name,
    temp->sem, temp->dept);
    temp = temp->next;
  }
}
void semester()
{
  int s, found = 0;
  struct Student *temp = head;
  printf("Enter semester: ");
  scanf("%d", &s);
  while (temp != NULL)
  {
    if (temp->sem == s)
    {
      printf("%s %s %d %s\n",
      temp->usn, temp->name,
      temp->sem, temp->dept);
      found = 1;
    }
    temp = temp->next;
  }
  if (!found)
  printf("No student found\n");
}
void insertAfter()
{
  char name[30];
  struct Student *temp = head;

  struct Student *newnode;
  printf("Enter student name: ");
  scanf("%s", name);
  while (temp != NULL && strcmp(temp->name, name) != 0)
  temp = temp->next;
  if (temp == NULL)
  {
    printf("Student not found\n");
    return;
  }
  newnode = (struct Student *)malloc(sizeof(struct Student));
  printf("Enter USN Name Semester Department: ");
  scanf("%s %s %d %s",
  newnode->usn, newnode->name,
  &newnode->sem, newnode->dept);
  newnode->next = temp->next;
  temp->next = newnode;
}
void deleteStudent()
{
  char usn[20];
  struct Student *temp = head, *prev = NULL;
  printf("Enter USN to delete: ");
  scanf("%s", usn);
  while (temp != NULL && strcmp(temp->usn, usn) != 0)
  {
    prev = temp;
    temp = temp->next;
  }
  if (temp == NULL)
  {
    printf("Student not found\n");
    return;
  }
  if (prev == NULL)
  head = temp->next;
  else
  prev->next = temp->next;
  free(temp);
  printf("Student deleted\n");
}
int main()
{
  int choice;
  while (1)
  {
    printf("\n1.Create 2.Display 3.Semester");
    printf("\n4.Insert After Name 5.Delete 6.Exit\n");

    printf("Enter choice: ");
    scanf("%d", &choice);
    switch (choice)
    {
      case 1: create(); break;
      case 2: display(); break;
      case 3: semester(); break;
      case 4: insertAfter(); break;
      case 5: deleteStudent(); break;
      case 6: exit(0);
      default: printf("Invalid choice\n");
    }
  }
}