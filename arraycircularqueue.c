
#include <stdio.h>

#define SIZE 5

int queue[SIZE];
int front = -1;
int rear = -1;

void enqueue()
{
    int x;

    if((rear + 1) % SIZE == front)
        printf("Queue is full");
    else
    {
        printf("Enter value: ");
        scanf("%d", &x);

        if(front == -1)
            front = 0;

        rear = (rear + 1) % SIZE;
        queue[rear] = x;

        printf("Element inserted");
    }
}

void dequeue()
{
    if(front == -1)
        printf("Queue is empty");
    else
    {
        printf("Deleted: %d", queue[front]);

        if(front == rear)
        {
            front = -1;
            rear = -1;
        }
        else
            front = (front + 1) % SIZE;
    }
}

void display()
{
    int i;

    if(front == -1)
        printf("Queue is empty");
    else
    {
        i = front;

        while(1)
        {
            printf("%d ", queue[i]);

            if(i == rear)
                break;

            i = (i + 1) % SIZE;
        }
    }
}

int main()
{
    int ch;

    while(1)
    {
        printf("\n1.Enqueue 2.Dequeue 3.Display 4.Exit\n");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice");
        }
    }
}
