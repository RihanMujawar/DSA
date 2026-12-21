#include <stdio.h>
#include <ctype.h>
#include <string.h>
char stack[100];
int top = -1;
void push(char c)
{
  stack[++top] = c;
}
char pop()
{
  return stack[top--];
}
int precedence(char c)
{
  if (c == '^') return 3;
  if (c == '*' || c == '/' || c == '%') return 2;
  if (c == '+' || c == '-') return 1;
  return 0;
}

int match(char open, char close)
{
  return (open == '(' && close == ')') ||
  (open == '[' && close == ']');
}
int main()
{
  char infix[100], postfix[100];
  int i, j = 0, valid = 1;
  char c;
  printf("Enter infix expression: ");
  scanf("%s", infix);
  for (i = 0; infix[i] != '\0'; i++)
  {
    c = infix[i];
    if (isalnum(c))
    {
      postfix[j++] = c;
    }
    else if (c == '(' || c == '[')
    {
      push(c);
    }
    else if (c == ')' || c == ']')
    {
      while (top >= 0 &&
      stack[top] != '(' &&
      stack[top] != '[')
      {
        postfix[j++] = pop();
      }
      if (top == -1)
      {
        valid = 0;
        break;
      }
      if (!match(stack[top], c))
      {
        valid = 0;
        break;
      }
      pop();
    }
    else if (c == '+' || c == '-' || c == '*' ||
    c == '/' || c == '%' || c == '^')
    {
      if (i == 0 || infix[i + 1] == '\0' ||
      !(isalnum(infix[i - 1]) ||

      infix[i - 1] == ')' ||
      infix[i - 1] == ']'))
      {
        valid = 0;
        break;
      }
      while (top >= 0 &&
      stack[top] != '(' &&
      stack[top] != '[' &&
      precedence(stack[top]) >= precedence(c))
      {
        postfix[j++] = pop();
      }
      push(c);
    }
    else
    {
      valid = 0;
      break;
    }
  }
  while (valid && top >= 0)
  {
    if (stack[top] == '(' || stack[top] == '[')
    {
      valid = 0;
      break;
    }
    postfix[j++] = pop();
  }
  postfix[j] = '\0';
  if (valid)
  printf("Postfix: %s\n", postfix);
  else
  printf("Invalid Expression\n");
  return 0;
}