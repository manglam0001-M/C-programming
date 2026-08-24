#include <stdio.h>

void display(int arr[], int n)
{
    int i;

    printf("\nArray: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
}

int main()
{
    int arr[100], n, choice;
    int i, pos, value, found;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    while (1)
    {
        printf("\n===== ARRAY OPERATIONS =====");
        printf("\n1. Display");
        printf("\n2. Insert");
        printf("\n3. Delete");
        printf("\n4. Search");
        printf("\n5. Exit");

        printf("\n\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                display(arr, n);
                break;

            case 2:
                printf("Enter position (1-%d): ", n + 1);
                scanf("%d", &pos);

                printf("Enter value: ");
                scanf("%d", &value);

                if (pos < 1 || pos > n + 1)
                {
                    printf("Invalid position!\n");
                    break;
                }

                for (i = n; i >= pos; i--)
                {
                    arr[i] = arr[i - 1];
                }

                arr[pos - 1] = value;
                n++;

                printf("Element inserted successfully!\n");
                break;

            case 3:
                printf("Enter position (1-%d): ", n);
                scanf("%d", &pos);

                if (pos < 1 || pos > n)
                {
                    printf("Invalid position!\n");
                    break;
                }

                for (i = pos - 1; i < n - 1; i++)
                {
                    arr[i] = arr[i + 1];
                }

                n--;

                printf("Element deleted successfully!\n");
                break;

            case 4:
                printf("Enter value to search: ");
                scanf("%d", &value);

                found = 0;

                for (i = 0; i < n; i++)
                {
                    if (arr[i] == value)
                    {
                        printf("Element found at index %d\n", i);
                        found = 1;
                        break;
                    }
                }

                if (!found)
                {
                    printf("Element not found!\n");
                }

                break;

            case 5:
                printf("Program ended.\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
