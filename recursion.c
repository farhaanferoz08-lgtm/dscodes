#include <stdio.h>

// Factorial
int factorial(int n)
{
    if(n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

// Fibonacci
int fibonacci(int n)
{
    if(n == 0)
        return 0;

    if(n == 1)
        return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

// GCD
int gcd(int a, int b)
{
    if(b == 0)
        return a;

    return gcd(b, a % b);
}

// Binary Search
int binarySearch(int a[], int low, int high, int key)
{
    if(low > high)
        return -1;

    int mid = (low + high) / 2;

    if(a[mid] == key)
        return mid;

    if(key < a[mid])
        return binarySearch(a, low, mid - 1, key);

    return binarySearch(a, mid + 1, high, key);
}

// Tower of Hanoi
void towerOfHanoi(int n, char source, char auxiliary, char destination)
{
    if(n == 1)
    {
        printf("Move disk 1 from %c to %c\n", source, destination);
        return;
    }

    towerOfHanoi(n - 1, source, destination, auxiliary);

    printf("Move disk %d from %c to %c\n", n, source, destination);

    towerOfHanoi(n - 1, auxiliary, source, destination);
}

// Sum of Digits
int sumDigits(int n)
{
    if(n == 0)
        return 0;

    return (n % 10) + sumDigits(n / 10);
}

int main()
{
    int choice, n, a, b, key, i, result;
    int arr[100];

    while(1)
    {
        printf("\n\n--- RECURSION MENU ---");
        printf("\n1. Factorial");
        printf("\n2. Fibonacci");
        printf("\n3. GCD");
        printf("\n4. Binary Search");
        printf("\n5. Tower of Hanoi");
        printf("\n6. Sum of Digits");
        printf("\n7. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &n);

                if(n < 0)
                    printf("Enter a non-negative number");
                else
                    printf("Factorial = %d", factorial(n));
                break;

            case 2:
                printf("Enter number of terms: ");
                scanf("%d", &n);

                for(i = 0; i < n; i++)
                    printf("%d ", fibonacci(i));
                break;

            case 3:
                printf("Enter two numbers: ");
                scanf("%d%d", &a, &b);

                printf("GCD = %d", gcd(a, b));
                break;

            case 4:
                printf("Enter number of elements: ");
                scanf("%d", &n);

                printf("Enter elements in sorted order: ");
                for(i = 0; i < n; i++)
                    scanf("%d", &arr[i]);

                printf("Enter element to search: ");
                scanf("%d", &key);

                result = binarySearch(arr, 0, n - 1, key);

                if(result == -1)
                    printf("Element not found");
                else
                    printf("Element found at position %d", result + 1);
                break;

            case 5:
                printf("Enter number of disks: ");
                scanf("%d", &n);

                if(n <= 0)
                    printf("Enter a positive number");
                else
                    towerOfHanoi(n, 'A', 'B', 'C');
                break;

            case 6:
                printf("Enter a number: ");
                scanf("%d", &n);

                if(n < 0)
                    n = -n;

                printf("Sum of digits = %d", sumDigits(n));
                break;

            case 7:
                return 0;

            default:
                printf("Invalid choice");
        }
    }

    return 0;
}