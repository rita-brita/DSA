#include<stdio.h>

int partition(int a[], int l, int h);
void quick_sort(int a[], int l, int h);

int main() {
    int i, n, a[20], l, h;

    printf("Enter the no of elements:\n");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    l = 0;
    h = n - 1;

    printf("Unsorted array:\n");
    for(i = l; i <= h; i++) {
        printf("%d ", a[i]);
    }

    quick_sort(a, l, h);

    printf("\nSorted array:\n");
    for(i = l; i <= h; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

void quick_sort(int a[], int l, int h) {
    if(l < h) {
        int j = partition(a, l, h);
        quick_sort(a, l, j - 1);   // FIXED
        quick_sort(a, j + 1, h);
    }
}

int partition(int a[], int l, int h) {
    int pivot = a[l];
    int i = l + 1;
    int j = h;
    int temp;

    while(1) {
        while(i <= h && a[i] <= pivot)
            i++;

        while(a[j] > pivot)
            j--;

        if(i >= j)
            break;

        temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }

    // swap pivot with a[j]
    temp = a[l];
    a[l] = a[j];
    a[j] = temp;

    return j;
}


