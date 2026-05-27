#include <stdio.h>
#include <limits.h>
void find_2nd_min_max(int arr[], int n) {
    int min1 = INT_MAX, min2 = INT_MAX;
    int max1 = INT_MIN, max2 = INT_MIN;
    for(int i = 0; i < n; i++) {
        if(arr[i] < min1) {
            min2 = min1;
            min1 = arr[i];
        } else if(arr[i] > min1 && arr[i] < min2) {
            min2 = arr[i];
        }
        if(arr[i] > max1) {
            max2 = max1;
            max1 = arr[i];
        } else if(arr[i] < max1 && arr[i] > max2) {
            max2 = arr[i];
        }
    }
    if(min2 == INT_MAX)
        printf("No second minimum value found.\n");
    else
        printf("Second Minimum = %d\n", min2);
    if(max2 == INT_MIN)
        printf("No second maximum value found.\n");
    else
        printf("Second Maximum = %d\n", max2);
}
int main() {
    int arr[] = {5, 2, 9, 3, 9, 4, 2};
    int n = sizeof(arr)/sizeof(arr);
    find_2nd_min_max(arr, n);
    return 0;
}