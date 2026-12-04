#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int array[], int low, int high) {
    int pivot = array[low];
    int i = low;

    for (int j = low + 1; j <= high; j++) {
        if (array[j] < pivot) {
            i++;
            swap(&array[i], &array[j]);
        }
    }

    swap(&array[low], &array[i]);
    return i;
}

void quicksort(int array[], int low, int high) {
    if (low < high) {
        int mid = partition(array, low, high);
        quicksort(array, low, mid - 1);
        quicksort(array, mid + 1, high);
    }
}

int main() {
    int array[] = {10, 15, 20, 30, 40};
    int n = sizeof(array) / sizeof(array[0]);

    quicksort(array, 0, n - 1);

    printf("Sorted array: [");
    for (int i = 0; i < n; i++) {
        printf("%d%s", array[i], i < n - 1 ? ", " : "");
    }
    printf("]\n");

    return 0;
}
