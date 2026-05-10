#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int partition(int a[], int low, int high) {
    int pivot = a[low];
    int i = low + 1, j = high;
    int temp;
    while (i <= j) {
        while (i <= high && a[i] <= pivot)
            i++;
        while (j >= low && a[j] > pivot)
            j--;
        if (i < j) {
            temp = a[i]; a[i] = a[j]; a[j] = temp;
        }
    }
    a[low] = a[j];
    a[j] = pivot;
    return j;
}

void quicksort(int a[], int low, int high) {
    if (low < high) {
        int s = partition(a, low, high);
        quicksort(a, low, s - 1);
        quicksort(a, s + 1, high);
    }
}

int main() {
    int a[30000], i, n;
    clock_t start, stop;
    double time;
    printf("Enter the array size n: ");
    scanf("%d", &n);
    printf("Generated unsorted array:\n");
    for (i = 0; i < n; i++) {
        a[i] = rand() % 100;
        printf("%d ", a[i]);
    }
    start = clock();
    quicksort(a, 0, n - 1);
    stop = clock();
    time = ((double)(stop - start)) / CLOCKS_PER_SEC;
    printf("\nSorted array:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\nThe time taken to sort is %lf milliseconds\n", time * 1000);
    return 0;
}