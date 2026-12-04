#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int low = 0, high = 4, key = 30;

    while (low <= high) {
        int mid = (low + high) / 2;
        if (arr[mid] == key) {
            printf("Found at index %d\n", mid);
            return 0;
        }
        if (arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    printf("Not found\n");
    return 0;
}