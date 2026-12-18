
#include <stdio.h>

int main() {
    int arr[] = {10, 25, 8, 40, 15};
    int n = 5;

    int largest = arr[0];
    int secondLargest = -1;

    for (int i = 1; i < n; i++) {

        if (arr[i] > largest) {
            secondLargest = largest;
            largest = arr[i];
        }
        else if (arr[i] > secondLargest && arr[i] != largest) {
            secondLargest = arr[i];
        }
    }

    printf("Largest element: %d\n", largest);
    printf("Second largest element: %d\n", secondLargest);

    return 0;
}
