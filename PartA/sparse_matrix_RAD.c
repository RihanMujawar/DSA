#include <stdio.h>
int main() {
  int A[10][10], B[10][10];
  int r, c, i, j;

  printf("Enter rows and columns (max 10): ");
  scanf("%d%d", &r, &c);

  printf("Enter matrix A:\n");
  for(i = 0; i < r; i++)
  for(j = 0; j < c; j++)
  scanf("%d", &A[i][j]);

  printf("Enter matrix B:\n");
  for(i = 0; i < r; i++)
  for(j = 0; j < c; j++)
  scanf("%d", &B[i][j]);

  printf("\nSparse Representation of A (Row Column Value):\n");
  printf("%d %d ", r, c);

  int count = 0;
  for(i = 0; i < r; i++)
  for(j = 0; j < c; j++)
  if(A[i][j] != 0) count++;

  printf("%d\n", count);

  for(i = 0; i < r; i++)
  for(j = 0; j < c; j++)
  if(A[i][j] != 0)
  printf("%d %d %d\n", i, j, A[i][j]);

  printf("\nSparse Representation of B (Row Column Value):\n");
  printf("%d %d ", r, c);

  count = 0;
  for(i = 0; i < r; i++)
  for(j = 0; j < c; j++)
  if(B[i][j] != 0) count++;

  printf("%d\n", count);

  for(i = 0; i < r; i++)
  for(j = 0; j < c; j++)
  if(B[i][j] != 0)
  printf("%d %d %d\n", i, j, B[i][j]);

  printf("\nA + B:\n");
  for(i = 0; i < r; i++) {
    for(j = 0; j < c; j++)
    printf("%d ", A[i][j] + B[i][j]);
    printf("\n");
  }
  printf("\nTranspose of A:\n");
  for(j = 0; j < c; j++) {
    for(i = 0; i < r; i++)
    printf("%d ", A[i][j]);
    printf("\n");
  }
  printf("\nTranspose of B:\n");
  for(j = 0; j < c; j++) {
    for(i = 0; i < r; i++)
    printf("%d ", B[i][j]);
    printf("\n");
  }
  printf("\nTranspose of A + B:\n");
  for(j = 0; j < c; j++) {
    for(i = 0; i < r; i++)
    printf("%d ", A[i][j] + B[i][j]);
    printf("\n");
  }
  return 0;
}