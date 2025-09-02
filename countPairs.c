#include <stdio.h>
int main()
{
    int n, arr[6] = {1, 2, 3, 4, 5, 6};
    int count = 0;
    scanf("%d", &n);
    for (int i = 0; i < 6; i++)
    {
        for (int j = i + 1; j < 6; j++)
        {
            if (arr[i] + arr[j] == n)
            {
                count++;
                printf("(%d, %d)\n", arr[i], arr[j]);
            }
        }
    }
    printf("%d", count);
    return 0;
}