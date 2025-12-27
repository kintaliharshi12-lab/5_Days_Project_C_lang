#include <stdio.h>

int main() {
    int size, arr[100], i, j, count;

    printf("Enter array size: ");
    scanf("%d", &size);

    for (i = 0; i < size; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Unique elements in the array:\n");

    for (i = 0; i < size; i++) {
        count = 0;
        for (j = 0; j < size; j++) {
            if (arr[i] == arr[j])
                count++;
        }
        if (count == 1)
            printf("%d ", arr[i]);
    }

    return 0;
}
