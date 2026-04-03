/*Write a program to reverse the contents of a stack using recursion.*/

#include <stdio.h>

int stack[10], top = -1;

void push(int x)
{
    top++;
    stack[top] = x;
}

int pop()
{
    int x = stack[top];
    top--;
    return x;
}

int empty()
{
    if (top == -1)
        return 1;
    else
        return 0;
}

void insertBottom(int x)
{
    if (empty())
    {
        push(x);
        return;
    }

    int t = pop();
    insertBottom(x);
    push(t);
}

void reverse()
{
    if (empty())
        return;

    int t = pop();
    reverse();
    insertBottom(t);
}

void main()
{
    push(1);
    push(2);
    push(3);

    reverse();

    while (!empty())
    {
        printf("%d ", pop());
    }
}