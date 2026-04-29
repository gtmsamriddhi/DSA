#include <stdio.h>

int main() {
    int a[100], n, i, j, min, temp;

    printf("Enter number of elemnents: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    for(i = 0; i < n - 1; i++) {
        min = i;
        for(j = i + 1; j < n; j++) {
            if(a[j] < a[min]) {
                min = j;
            }
        }
        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    printf("Sorted:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\nLab 5b : Samriddhi Gautam : BIT28\n");
    return 0;
}