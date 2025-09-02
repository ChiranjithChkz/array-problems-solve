#include <stdio.h>
int main()
{
    int arr[5] = {1, 2, 3, 4, 5};
    int copy[5];
    for (int i = 0; i < 5; i++)
    {
        copy[i] = arr[4 - i];
    }
    for (int i = 0; i < 5; i++)
    {
        arr[i] = copy[i];
    }
    for (int i = 0; i < 5; i++)
    {
        printf("%d   ", copy[i]);
    }
    return 0;
}