/*Write a C program to evaluate a given postfix expression in the form of string. A postfix expression (also
known as Reverse Polish Notation) is a mathematical expression where operators follow their operands,
making it easier to evaluate expressions without the need for parentheses.
The program should read a valid postfix expression consisting of single-digit operands and operators (+,
-, *, /, %), and output the computed result. Input: A valid postfix expression as a string (e.g., "23*54*+").*/

#include <stdio.h>
#include <string.h>


int stack[10];
int top = -1;

void push(int value)
{
    stack[++top] = value;
}

int pop()
{
    return stack[top--];
}

int evaluatePostfix(char expr[])
{
    for (int i = 0; expr[i] != '\0'; i++)
    {
        char ch = expr[i];

        if (ch == ' ')
        {
            continue;
        }

        if (isdigit((unsigned char)ch))
        {
            push(ch - '0');
        }
        else
        {
            int op2 = pop();
            int op1 = pop();

            switch (ch)
            {
            case '+':
                push(op1 + op2);
                break;
            case '-':
                push(op1 - op2);
                break;
            case '*':
                push(op1 * op2);
                break;
            case '/':
                push(op1 / op2);
                break;
            case '%':
                push(op1 % op2);
                break;
            default:
                printf("Invalid operator encountered\n");
                return 0;
            }
        }
    }

    return pop();
}

int main()
{
    char expr[10];

    printf("Enter a postfix expression: ");
    scanf("%s", expr);

    int result = evaluatePostfix(expr);
    printf("Result = %d\n", result);

    return 0;
}
