#include <stdio.h>
int main()
{
    int arr[100];
    for (int i = 0; i < 100; i++)
    {
        arr[i] = i + 1;
    }
    for (int i = 0; i < 100; i++)
    {
        if (i % 2 != 0)
        {
            printf("%d ", arr[i]);
        }
    }
    int max1 = -1;
    int max2 = -1;
    int max3 = -1;
    for (int i = 0; i < 100; i++)
    {
        if (i % 2 != 0)
        {
            if (max1 < arr[i])
            {
                max3 = max2;
                max2 = max1;
                max1 = arr[i];
            }
            if (max2 < arr[i] && max1 != arr[i])
            {
                max2 = arr[i];
            }
            if (max3 < arr[i] && max2 != arr[i] && max1 != arr[i])
            {
                max3 = arr[i];
            }
        }
    }
    printf("\nEven Largest number is :%d %d %d \n", max1, max2, max3);
    int even_max1 = -1;
    int even_max2 = -1;
    int even_max3 = -1;
    for (int i = 0; i < 100; i++)
    {
        if (i % 2 == 0)
        {
            printf("%d ", arr[i]);

            if (even_max1 < arr[i])
            {
                even_max3 = even_max2;
                even_max2 = even_max1;
                even_max1 = arr[i];
            }
            if (even_max2 < arr[i] && even_max1 != arr[i])
            {
                even_max2 = arr[i];
            }
            if (even_max3 < arr[i] && even_max2 != arr[i] && even_max1 != arr[i])
            {
                even_max3 = arr[i];
            }
        }
    }
    printf("\n Odd largest number are : %d %d %d", even_max1, even_max2, even_max3);

    return 0;
}