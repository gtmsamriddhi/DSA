#include <stdio.h>

int partition(int a[], int low, int high) {
    int pivot, i, j, temp;

    pivot = a[low];
    i = low + 1;
    j = high;

    while(i <= j) {
        while(a[i] <= pivot && i <= high) {
            i++;
        }
        while(a[j] > pivot) {
            j--;
        }
        if(i < j) {
            temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }

    temp = a[low];
    a[low] = a[j];
    a[j] = temp;

    return j;
}

void quickSort(int a[], int low, int high) {
    int p;
    if(low < high) {
        p = partition(a, low, high);
        quickSort(a, low, p - 1);
        quickSort(a, p + 1, high);
    }
}

int main() {
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n " , n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    quickSort(a, 0, n - 1);

    printf("Sorted:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
     printf("\nLab 5e : Samriddhi Gautam : BIT28\n");
    return 0;
}