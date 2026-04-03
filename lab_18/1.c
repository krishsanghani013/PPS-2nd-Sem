/*Write a program to implement stack operations (push, pop, peek, and display) using an array*/

#include <stdio.h>

int stack[5];
int top = -1;

void push(int n)
{
    if (top >= 4)
    {
        printf("VAYO JAA!!");
    }
    else
    {
        top++;
        stack[top] = n;
    }
}

void pop()
{
    if (top == -1)
    {
        printf("VIYO JAA!!");
    }
    int val = stack[top];

    top--;
    printf("Popped element: %d\n", val);
}

int peek()
{
    if (top == -1)
    {
        printf("VIYO JAA!!");
    }
    return stack[top];
}

void display()
{
    if (top == -1)
    {
        printf("VIYO JAA!!");
    }
    for (int i = top; i >= 0; i--)
    {
        printf("%d ", stack[i]);
    }
    printf("\n");
}

void main()
{
    printf("Pushing elements: 10, 20, 30, 40, 50\n");
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);

    printf("Current stack: ");
    display();

    printf("Peeking top element: %d\n", peek());

    printf("Popping top element\n");
    pop();

    printf("Current stack after pop: ");
    display();
}