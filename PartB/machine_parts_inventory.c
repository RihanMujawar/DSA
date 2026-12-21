#include <stdio.h>
#include <string.h>
#define SIZE 20

struct Part
{
  char no[20],name[30],model[20],desc[50];
  int used;
}
h[SIZE];
int hash(char *s)
{
  int x=0,i;
  for(i=0;s[i];i++)
  x=(x+s[i])%SIZE;
  return x;
}

int find(char *key)
{
  int i,pos=hash(key);
  for(i=0;i<SIZE;i++)
  {
    int k=(pos+i)%SIZE;
    if(!h[k].used) return -1;
    if(!strcmp(h[k].no,key)||!strcmp(h[k].model,key))
    return k;
  } return -1;
}

void add(void)
{

  struct Part p;
  int i,pos;
  printf("PartNo Name Model Description: ");
  scanf("%19s %29s %19s %49s",p.no,p.name,p.model,p.desc);
  if(find(p.no)>=0||find(p.model)>=0)
  {
    printf("Duplicate key\n");
    return;
  }
  pos=hash(p.no);
  for(i=0;i<SIZE;i++)
  {
    int k=(pos+i)%SIZE;
    if(!h[k].used)
    {
      p.used=1;
      h[k]=p;
      printf("Part added\n");
      return;
    }
  }
  printf("Inventory full\n");
}

void searchPart(void)
{
  char key[20];
  int k;
  printf("Part number or model: ");
  scanf("%19s",key);
  k=find(key);
  if(k<0)
  printf("Not found\n");
  else
  printf("%s %s %s %s\n",h[k].no,h[k].name,h[k].model,h[k].desc);
}
void removePart(void)
{
  char key[20];
  int k;
  printf("Part number or model: ");
  scanf("%19s",key);
  k=find(key);
  if(k<0)
  printf("Not found\n");
  else
  {
    h[k].used=0;
    printf("Removed\n");
  }
}

int main(void)
{
  int ch;
  do{
    printf("\n1.Add 2.Search 3.Remove 4.Exit\nChoice: ");
    scanf("%d",&ch);
    if(ch==1)add();
    else if(ch==2)searchPart();
    else if(ch==3)removePart();
    else if(ch!=4)printf("Invalid\n");
  }while(ch!=4);
  return 0;
}
