
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

void create()
{
    int n, i, x;
    struct node *newnode, *temp;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &x);

        newnode->data = x;
        newnode->prev = NULL;
        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
        {
            temp = head;

            while(temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
            newnode->prev = temp;
        }
    }
}

void insert()
{
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if(head == NULL)
    {
        newnode->prev = NULL;
        head = newnode;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
        newnode->prev = temp;
    }
}

void delete()
{
    int x;
    struct node *temp;

    printf("Enter value to delete: ");
    scanf("%d", &x);

    temp = head;

    while(temp != NULL && temp->data != x)
        temp = temp->next;

    if(temp == NULL)
    {
        printf("Node not found");
        return;
    }

    if(temp->prev != NULL)
        temp->prev->next = temp->next;
    else
        head = temp->next;

    if(temp->next != NULL)
        temp->next->prev = temp->prev;

    free(temp);
    printf("Deleted successfully");
}

void traverse()
{
    struct node *temp = head;

    printf("Forward: ");

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\nBackward: ");

    if(head == NULL)
        return;

    temp = head;

    while(temp->next != NULL)
        temp = temp->next;

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->prev;
    }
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
