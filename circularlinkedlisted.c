
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void create()
{
    int n, i;
    struct node *newnode, *temp;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        if(head == NULL)
        {
            head = newnode;
            newnode->next = head;
        }
        else
        {
            temp = head;

            while(temp->next != head)
                temp = temp->next;

            temp->next = newnode;
            newnode->next = head;
        }
    }
}

void insert()
{
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        temp = head;

        while(temp->next != head)
            temp = temp->next;

        temp->next = newnode;
        newnode->next = head;
    }
}

void delete()
{
    int x;
    struct node *temp, *prev;

    printf("Enter value to delete: ");
    scanf("%d", &x);

    if(head == NULL)
    {
        printf("List is empty");
        return;
    }

    temp = head;
    prev = NULL;

    do
    {
        if(temp->data == x)
            break;

        prev = temp;
        temp = temp->next;

    } while(temp != head);

    if(temp->data != x)
    {
        printf("Node not found");
        return;
    }

    if(temp == head && temp->next == head)
        head = NULL;
    else if(temp == head)
    {
        struct node *last = head;

        while(last->next != head)
            last = last->next;

        head = head->next;
        last->next = head;
    }
    else
        prev->next = temp->next;

    free(temp);
    printf("Deleted successfully");
}

void traverse()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty");
        return;
    }

    temp = head;

    do
    {
        printf("%d ", temp->data);
        temp = temp->next;

    } while(temp != head);
}

int main()
{
    int ch;

    while(1)
    {
        printf("\n1.Create 2.Insert 3.Delete 4.Traverse 5.Exit\n");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: create(); break;
            case 2: insert(); break;
            case 3: delete(); break;
            case 4: traverse(); break;
            case 5: exit(0);
            default: printf("Invalid choice");
        }
    }

    return 0;
}
