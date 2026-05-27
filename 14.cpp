#include <stdio.h>
#include <limits.h>
void findSecondMinMax(int arr[], int n) {
    if (n < 2) {
        printf("Array too small!\n");
        return;
    }
    int min1 = INT_MAX, min2 = INT_MAX;
    int max1 = INT_MIN, max2 = INT_MIN;
    for (int i = 0; i < n; i++) {
        int num = arr[i];  
        if (num < min1) {
            min2 = min1;
            min1 = num;
        } else if (num < min2 && num != min1) {
            min2 = num;
        }
        if (num > max1) {
            max2 = max1;
            max1 = num;
        } else if (num > max2 && num != max1) {
            max2 = num;
        }
    }
    printf("2nd Minimum = %d\n", min2);
    printf("2nd Maximum = %d\n", max2);
}
int main() {
    int arr[] = {12, 45, 1, -1, 45, 23, 5};
    int n = sizeof(arr)/sizeof(arr[0]);
    findSecondMinMax(arr, n);
    return 0;
}