#include <stdlib.h>
#include "selecao.h"
 
int linear_search(int *arr, int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}
 
static void swap(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}
 
static int partition(int *arr, int left, int right) {
    int pivot = arr[right];
    int i = left - 1;
 
    for (int j = left; j < right; j++) {
        if (arr[j] <= pivot) {
            i++;
            swap(&arr[i], &arr[j]);
        }
    }
 
    swap(&arr[i + 1], &arr[right]);
    return i + 1;
}
 
int quick_select(int *arr, int left, int right, int k) {
    if (left == right) {
        return arr[left];
    }
 
    int pivot_index = partition(arr, left, right);
 
    if (k == pivot_index) {
        return arr[pivot_index];
    } else if (k < pivot_index) {
        return quick_select(arr, left, pivot_index - 1, k);
    } else {
        return quick_select(arr, pivot_index + 1, right, k);
    }
}