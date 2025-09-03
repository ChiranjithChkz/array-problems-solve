#include <stdio.h>
void function(int arr[], int i, int j)
{

    while (i < j)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
    return;
}
int main()
{
    int n;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < 7; i++)
    {
        scanf("%d", &arr[i]);
    }

    int k = 2;
    k = k % n;
    function(arr, 0, n - 1);
    function(arr, 0, k - 1);
    function(arr, k, n - 1);
    for (int i = 0; i < 7; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}