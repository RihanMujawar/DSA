#include <stdio.h>
#include <string.h>
#define MAX 10

int adj[MAX][MAX], visited[MAX];
char city[MAX][30];
int n;

void createGraph()
{
  int i, j;
  printf("Enter number of cities: ");
  scanf("%d", &n);

  for(i = 0; i < n; i++)
  {
    printf("Enter city name: ");
    scanf("%s", city[i]);
  }

  printf("Enter adjacency matrix:\n");
  for(i = 0; i < n; i++)
  for(j = 0; j < n; j++)
  scanf("%d", &adj[i][j]);
}

void displayGraph()
{
  int i, j;
  printf("\nAdjacency Matrix:\n");

  for(i = 0; i < n; i++)
  {
    for(j = 0; j < n; j++)
    printf("%d ", adj[i][j]);
    printf("\n");
  }
}

void dfs(int v)
{
  int i;
  visited[v] = 1;
  printf("%s ", city[v]);

  for(i = 0; i < n; i++)
  {
    if(adj[v][i] == 1 && !visited[i])
    dfs(i);
  }
}

int findCity(char name[])
{
  int i;
  for(i = 0; i < n; i++)
  if(strcmp(city[i], name) == 0)
  return i;
  return -1;
}

void reachable()
{
  char name[30];
  int v, i;
  printf("Enter starting city: ");
  scanf("%s", name);
  v = findCity(name);

  if(v == -1)
  {
    printf("City not found\n");
    return;
  }

  for(i = 0; i < n; i++)
  visited[i] = 0;
  printf("Reachable cities: ");
  dfs(v);
  printf("\n");
}

void checkConnected()
{
  char a[30], b[30];
  int v, w, i;
  printf("Enter two cities: ");
  scanf("%s%s", a, b);
  v = findCity(a);
  w = findCity(b);

  if(v == -1 || w == -1)
  {
    printf("City not found\n");
    return;
  }
  for(i = 0; i < n; i++)
  visited[i] = 0;
  dfs(v);

  if(visited[w])
  printf("\nCities are connected\n");
  else
  printf("\nCities are not connected\n");
}

int main()
{
  int ch;
  while(1)
  {
    printf("\n1.Create Graph");
    printf("\n2.Display Graph");
    printf("\n3.Reachable Cities");
    printf("\n4.Check Connectivity");
    printf("\n5.Exit");

    printf("\nEnter choice: ");
    scanf("%d", &ch);

    switch(ch)
    {
      case 1: createGraph(); break;
      case 2: displayGraph(); break;
      case 3: reachable(); break;
      case 4: checkConnected(); break;
      case 5: return 0;
      default: printf("Invalid choice\n");
    }
  }
}
