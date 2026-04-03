#include <stdio.h>

int queue[10];
int front = -1;
int rear = -1;

void enqueue(int value)
{
    if (rear == 9)
    {
        printf("Queue overflow\n");
        return;
    }

    if (front == -1)
    {
        front = 0;
    }

    queue[++rear] = value;
    printf("%d inserted into queue\n", value);
}

void dequeue()
{
    if (front == -1 || front > rear)
    {
        printf("Queue underflow\n");
        return;
    }

    printf("Deleted element: %d\n", queue[front]);
    front++;
}

void peek()
{
    if (rear == 9)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Front element: %d\n", queue[front]);
}

void display()
{
    if (rear == 9)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");
    for (int i = front; i <= rear; i++)
    {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main()
{
    int choice, value;

    do
    {
        printf("\n1. Enqueue\n2. Dequeue\n3. Peek\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to enqueue: ");
            scanf("%d", &value);
            enqueue(value);
            break;
        case 2:
            dequeue();
            break;
        case 3:
            peek();
            break;
        case 4:
            display();
            break;
        case 5:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (choice != 5);

    return 0;
}
