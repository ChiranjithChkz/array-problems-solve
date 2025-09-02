#include <stdio.h>
int main()
{
    int arr[100];
    int min1 = 1;
    int min2 = 2;
    for (int i = 0; i < 100; i++)
    {
        arr[i] = i + 1;
        if (min1 > arr[i])
        {
            min2 = min1;
            min1 = arr[i];
        }
        if (min2 > arr[i] && min1 != arr[i])
        {
            min2 = arr[i];
        }
    }
    printf("Minimum number is : %d %d", min1, min2);
    return 0;
}