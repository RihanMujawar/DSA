#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = -1, rear = -1;
void addJob()
{
  int job;
  if (rear == MAX - 1)
  printf("Queue Overflow!\n");
  else
  {
    printf("Enter Print Job ID: ");
    scanf("%d", &job);
    if (front == -1)
    front = 0;
    rear++;
    queue[rear] = job;
    printf("Print job added.\n");
  }
}

void processJob()
{
  if (front == -1 || front > rear)
  printf("Queue Underflow!\n");
  else
  {
    printf("Processing Print Job: %d\n", queue[front]);
    front++;
    if (front > rear)
    front = rear = -1;
  }
}
void display()
{
  if (front == -1)
  printf("No print jobs waiting.\n");
  else
  printf("Number of print jobs waiting: %d\n",
  rear - front + 1);
}
int main()
{
  int choice;
  do
  {
    printf("\n--- PRINTER QUEUE ---\n");
    printf("1. Add Print Job\n");
    printf("2. Process Print Job\n");
    printf("3. Display Number of Jobs\n");
    printf("4. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
      case 1: addJob(); break;
      case 2: processJob(); break;
      case 3: display(); break;
      case 4: printf("Program exited.\n"); break;
      default: printf("Invalid choice!\n");
    }
  } while(choice != 4);
  return 0;
}
