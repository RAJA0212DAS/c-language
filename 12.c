#include <stdio.h>

void linearSearch(int arr[], int n, int x) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("%d found at position %d\n", x, i);
            found = 1;
        }
    }
    if (!found) {
        printf("%d not found\n", x);
    }
}

int main() {
    int arr[] = {10, 20, 30, 10, 40, 50, 10};
    int n = sizeof(arr)/sizeof(arr[0]);
    int x = 20;
    linearSearch(arr, n, x);
    return 0;
}
