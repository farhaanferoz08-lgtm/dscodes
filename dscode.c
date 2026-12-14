#include <stdio.h>

int a[100], n;

void traverse()
{
    int i;
    printf("Array elements are: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void linearSearch()
{
    int key, i, found = 0;

    printf("Enter element to search: ");
    scanf("%d", &key);

    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            printf("Element found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Element not found\n");
}

void insertion()
{
    int pos, value, i;

    printf("Enter position and value: ");
    scanf("%d%d", &pos, &value);

    if(pos < 1 || pos > n + 1 || n >= 100)
    {
        printf("Invalid position\n");
        return;
    }

    for(i = n; i >= pos; i--)
    {
        a[i] = a[i - 1];
    }

    a[pos - 1] = value;
    n++;

    traverse();
}

void deletion()
{
    int pos, i;

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if(pos < 1 || pos > n)
    {
        printf("Invalid position\n");
        return;
    }

    for(i = pos - 1; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }

    n--;

    traverse();
}

void bubbleSort()
{
    int i, j, temp;

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Sorted array: ");
    traverse();
}

void binarySearch()
{
    int key, low = 0, high = n - 1, mid;

    bubbleSort();

    printf("Enter element to search: ");
    scanf("%d", &key);

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            printf("Element found at position %d\n", mid + 1);
            return;
        }
        else if(a[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    printf("Element not found\n");
}

int main()
{
    int i, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    do
    {
        printf("\n--- ARRAY OPERATIONS ---\n");
        printf("1. Traversal\n");
        printf("2. Linear Search\n");
        printf("3. Insertion\n");
        printf("4. Deletion\n");
        printf("5. Bubble Sort\n");
        printf("6. Binary Search\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: traverse(); break;
            case 2: linearSearch(); break;
            case 3: insertion(); break;
            case 4: deletion(); break;
            case 5: bubbleSort(); break;
            case 6: binarySearch(); break;
            case 0: printf("Exiting...\n"); break;
            default: printf("Invalid choice\n");
        }

    } while(choice != 0);

    return 0;
}