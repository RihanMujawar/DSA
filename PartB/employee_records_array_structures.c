#include <stdio.h>
#include <string.h>

struct Employee
{
  int empno;
  char name[30], designation[30], department[30];
};
struct Employee e[50];
int n = 0;
void add()
{
  printf("Enter Employee No: ");
  scanf("%d", &e[n].empno);

  printf("Enter Name: ");
  scanf("%s", e[n].name);

  printf("Enter Designation: ");
  scanf("%s", e[n].designation);

  printf("Enter Department: ");
  scanf("%s", e[n].department);
  n++;
  printf("Employee Added Successfully!\n");
}
void search()
{
  int id, i;
  printf("Enter Employee No: ");
  scanf("%d", &id);

  for(i = 0; i < n; i++)
  {
    if(e[i].empno == id)
    {
      printf("\n%d %s %s %s\n", e[i].empno,
      e[i].name, e[i].designation, e[i].department);
      return;
    }
  }
  printf("Employee Not Found!\n");
}
void removeEmployee()
{
  int id, i, j;
  printf("Enter Employee No: ");
  scanf("%d", &id);

  for(i = 0; i < n; i++)
  {
    if(e[i].empno == id)
    {
      for(j = i; j < n-1; j++)
      e[j] = e[j+1];
      n--;
      printf("Employee Deleted!\n");
      return;
    }
  }
  printf("Employee Not Found!\n");
}
void display()
{
  char dept[30];
  int i, found = 0;
  printf("Enter Department: ");
  scanf("%s", dept);

  for(i = 0; i < n; i++)
  {
    if(strcmp(e[i].department, dept) == 0)
    {
      printf("%d %s %s %s\n", e[i].empno,
      e[i].name, e[i].designation, e[i].department);
      found = 1;
    } }

  if(!found)
  printf("No Records Found!\n");
}
int main()
{
  int ch;
  do
  {
    printf("\n1.Add Employee");
    printf("\n2.Search Employee");
    printf("\n3.Delete Employee");
    printf("\n4.Display by Department");
    printf("\n5.Exit");
    printf("\nEnter Choice: ");
    scanf("%d", &ch);

    switch(ch)
    {
      case 1: add(); break;
      case 2: search(); break;
      case 3: removeEmployee(); break;
      case 4: display(); break;
      case 5: printf("Exit"); break;
      default: printf("Invalid Choice");
    }
  } while(ch != 5);
  return 0;
}