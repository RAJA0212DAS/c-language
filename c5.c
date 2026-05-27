#include <stdio.h>

int calculateSum(int *arr, int size) 
{
    int sum = 0;
    for (int i = 0; i < size; i++)
     {
        if (*(arr + i) < 0) 
        {  
            return -1;         
        }
        sum += *(arr + i);    
    }
    return sum;              
}
int main() 
{
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
     {
        scanf("%d", &arr[i]);
    }

    int result = calculateSum(arr, n); 

    if (result == -1) 
    {
        printf("Negative number encountered. Exiting with result -1.\n");
    } else 
    {
        printf("Sum of all elements: %d\n", result);
    }

    return 0;
}