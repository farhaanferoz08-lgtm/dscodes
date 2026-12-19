
#include <stdio.h>

int a[100], n;

// Bubble Sort
void bubble()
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
}

// Selection Sort
void selection()
{
    int i, j, min, temp;

    for(i = 0; i < n - 1; i++)
    {
        min = i;

        for(j = i + 1; j < n; j++)
        {
            if(a[j] < a[min])
                min = j;
        }

        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
}

// Insertion Sort
void insertion()
{
    int i, j, key;

    for(i = 1; i < n; i++)
    {
        key = a[i];
        j = i - 1;

        while(j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }

        a[j + 1] = key;
    }
}

// Quick Sort
int partition(int low, int high)
{
    int pivot = a[high];
    int i = low - 1;
    int j, temp;

    for(j = low; j < high; j++)
    {
        if(a[j] < pivot)
        {
            i++;

            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    temp = a[i + 1];
    a[i + 1] = a[high];
    a[high] = temp;

    return i + 1;
}

void quick(int low, int high)
{
    int pi;

    if(low < high)
    {
        pi = partition(low, high);

        quick(low, pi - 1);
        quick(pi + 1, high);
    }
}

// Merge Sort
void merge(int low, int mid, int high)
{
    int b[100];
    int i = low, j = mid + 1, k = low, x;

    while(i <= mid && j <= high)
    {
        if(a[i] < a[j])
            b[k++] = a[i++];
        else
            b[k++] = a[j++];
    }

    while(i <= mid)
        b[k++] = a[i++];

    while(j <= high)
        b[k++] = a[j++];

    for(x = low; x <= high; x++)
        a[x] = b[x];
}

void mergeSort(int low, int high)
{
    int mid;

    if(low < high)
    {
        mid = (low + high) / 2;

        mergeSort(low, mid);
        mergeSort(mid + 1, high);

        merge(low, mid, high);
    }
}

// Heap Sort
void heapify(int n, int i)
{
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    int temp;

    if(left < n && a[left] > a[largest])
        largest = left;

    if(right < n && a[right] > a[largest])
        largest = right;

    if(largest != i)
    {
        temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;

        heapify(n, largest);
    }
}

void heapSort()
{
    int i, temp;

    for(i = n / 2 - 1; i >= 0; i--)
        heapify(n, i);

    for(i = n - 1; i > 0; i--)
    {
        temp = a[0];
        a[0] = a[i];
        a[i] = temp;

        heapify(i, 0);
    }
}

// Display Function
void display()
{
    int i;

    printf("Sorted array: ");

    for(i = 0; i < n; i++)
        printf("%d ", a[i]);
}

int main()
{
    int i, ch;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid size");
        return 0;
    }

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("\n1. Bubble Sort");
    printf("\n2. Selection Sort");
    printf("\n3. Quick Sort");
    printf("\n4. Insertion Sort");
    printf("\n5. Merge Sort");
    printf("\n6. Heap Sort");

    printf("\nEnter choice: ");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1: bubble(); break;

        case 2: selection(); break;

        case 3: quick(0, n - 1); break;

        case 4: insertion(); break;

        case 5: mergeSort(0, n - 1); break;

        case 6: heapSort(); break;

        default:
            printf("Invalid choice");
            return 0;
    }

    display();

    return 0;
}
