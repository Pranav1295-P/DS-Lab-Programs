#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define SIZE 100

char stack[SIZE];
int top = -1;

void push(char ch)
{
    stack[++top] = ch;
}

char pop()
{
    return stack[top--];
}

char peek()
{
    return stack[top];
}

int precedence(char op)
{
    if (op == '+' || op == '-')
        return 1;

    if (op == '*' || op == '/')
        return 2;

    if (op == '^')
        return 3;

    return 0;
}

void reverse(char str[])
{
    int i, j;
    char temp;

    for (i = 0, j = strlen(str) - 1; i < j; i++, j--)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

void infixToPrefix(char infix[], char prefix[])
{
    char temp[SIZE];
    int i, j = 0;
    char ch;

    strcpy(temp, infix);

    reverse(temp);

    for (i = 0; temp[i] != '\0'; i++)
    {
        if (temp[i] == '(')
            temp[i] = ')';
        else if (temp[i] == ')')
            temp[i] = '(';
    }

    top = -1;

    for (i = 0; temp[i] != '\0'; i++)
    {
        ch = temp[i];

        if (isalnum(ch))
        {
            prefix[j++] = ch;
        }
        else if (ch == '(')
        {
            push(ch);
        }
        else if (ch == ')')
        {
            while (top != -1 && peek() != '(')
            {
                prefix[j++] = pop();
            }

            if (top != -1)
                pop();
        }
        else
        {
            while (top != -1 && peek() != '(' &&
                   precedence(peek()) > precedence(ch))
            {
                prefix[j++] = pop();
            }

            push(ch);
        }
    }

    while (top != -1)
    {
        prefix[j++] = pop();
    }

    prefix[j] = '\0';

    reverse(prefix);
}

int main()
{
    char infix[SIZE], prefix[SIZE];

    printf("Enter infix expression: ");
    scanf("%s", infix);

    infixToPrefix(infix, prefix);

    printf("Prefix expression: %s\n", prefix);

    return 0;
}
