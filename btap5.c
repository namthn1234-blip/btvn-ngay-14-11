#include <stdio.h>

void updateElement(int arr[], int pos, int newValue) {
    arr[pos] = newValue;   
}

int main() {
    int a[] = {2, 4, 6, 8, 10};
    int size = sizeof(a) / sizeof(a[0]);

    printf("Mang ban dau: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }
    
    updateElement(a, 1, 99);
    printf("\nMang sau khi cap nhat: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

