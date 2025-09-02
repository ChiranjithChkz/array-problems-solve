#include <stdio.h>
int main()
{
    int n, arr[7] = {1, 2, 3, 4, 5, 6, 7};
    int count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (int i = 0; i < 7; i++)
    {
        if (arr[i] < n)
        {
            count++; // element number count
        }
    }
    printf("%d", count);
    return 0;
}