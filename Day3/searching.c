#include <stdio.h>

int main()
{
    int size, target;
    int arr[100];

    printf("Enter array size: ");
    scanf("%d", &size);

    for (int i = 0; i < size; i++)
    {
        printf("Enter the element at position %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Enter the key: ");
    scanf("%d", &target);

    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            printf("Element found at index: %d", i);
            return 0;
        }
    }

    printf("Element not found");
    return 0;
}
